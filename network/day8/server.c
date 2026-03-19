#include <my_head.h>

typedef struct _Msg{
    char type; //操作码  'R'注册 'L'登录 'Q'查询单词 'J'历史记录
    char name[32];//用户名
    char data[256];//密码 单词 解释
}msg_t;

//捕捉SIGCHLD给子进程回收资源
void sig_func(int signum){
    wait(NULL);
}

//创建登录表和历史记录表
sqlite3 *proc_init(){
    sqlite3 *my_db = NULL;
    int ret = 0;
    if(SQLITE_OK != (ret = sqlite3_open("user.db", &my_db))){
        printf("sqlite3_open error : [%d] [%s]\n", ret, sqlite3_errmsg(my_db));
        exit(EXIT_FAILURE);
    }
    char buff1[256] = "CREATE TABLE IF NOT EXISTS user(name TEXT PRIMARY KEY, pass TEXT)";
    char buff2[256] = "CREATE TABLE IF NOT EXISTS user_history(name TEXT PRIMARY KEY, date TEXT,word TEXT)";
    if(SQLITE_OK != (ret = sqlite3_exec(my_db, buff1, NULL, NULL, NULL))){
        printf("sqlite3_exec error : [%d] [%s]\n", ret, sqlite3_errmsg(my_db));
        exit(EXIT_FAILURE);
    }
    if(SQLITE_OK != (ret = sqlite3_exec(my_db, buff2, NULL, NULL, NULL))){
        printf("sqlite3_exec error : [%d] [%s]\n", ret, sqlite3_errmsg(my_db));
        exit(EXIT_FAILURE);
    }
    return my_db;
}

//注册
int my_register(int acceptfd, sqlite3 *my_db, msg_t *msg){
    char buff[512] = {0};
    sprintf(buff, "INSERT INTO user VALUES('%s','%s')", msg->name, msg->data);
    int ret = 0;
    if(SQLITE_OK != (ret = sqlite3_exec(my_db, buff, NULL, NULL, NULL))){
        printf("%d",ret);
        if(ret == SQLITE_CONSTRAINT){
            sprintf(msg->data, "用户%s已存在", msg->name);
        } else {
            strcpy(msg->data, "注册失败");
        }
    } else {
        strcpy(msg->data, "ok");
    }
    if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
        ERR_LOG("send error");
    return 0;
}

//登录
int my_login(int acceptfd, sqlite3 *my_db, msg_t *msg){
    char buff[512] = {0};
    char **result = NULL;
    int row = 0;
    int column = 0;
	sprintf(buff, "SELECT * FROM user WHERE name = '%s' and pass = '%s'", msg->name, msg->data);
    int ret = 0;
    if(SQLITE_OK != (ret = sqlite3_get_table(my_db, buff, &result, &row, &column, NULL))){
        printf("sqlite3_get_table error : [%d] [%s]\n", ret, sqlite3_errmsg(my_db));
        exit(EXIT_FAILURE);
    }
	if(0 == row){
		strcpy(msg->data, "登录失败，用户名或密码错误");
	}else if(1 == row){
        memset(msg->data,0,sizeof(msg->data));
		strcpy(msg->data, "ok");
	}
    if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
        ERR_LOG("send error");
	return 0;
}

//查询单词
int my_query(int acceptfd,msg_t *msg){
	char temp[300] = {0};
	char *p;
	int len = 0;
    int result = 0;
    FILE *fp = NULL;
    len = strlen(msg->data);
	if(NULL== (fp = fopen("dict.txt", "r"))){
		strcpy(msg->data, "词典打开失败请检查");
        if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
            ERR_LOG("send error");
	}
	while(NULL != fgets(temp, sizeof(temp), fp)){
		result = strncmp(msg->data, temp, len);
		if(result == 0 && temp[len] == ' '){
			p = temp + len;
			while(*p == ' '){
				p++;
			}
			strcpy(msg->data, p);
            if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
                ERR_LOG("send error");
			fclose(fp);
			return 1;
        }
	}
	strcpy(msg->data, "未查询到单词");
    if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
        ERR_LOG("send error");
	fclose(fp);
	return 0;
}

//保存查询单词的信息到数据库中 
int my_query_save(int acceptfd,sqlite3 *my_db,msg_t *msg){
    char buff[512] = {0};
	int found = 0;
	char date[128] = {0};
    char word[128] = {0};

	strcpy(word, msg->data);

	if(1 == my_query(acceptfd, msg)){
        time_t t;
        struct tm *tp;
        time(&t);
        tp = localtime(&t);
        int ret = 0;
        sprintf(date, "%d-%d-%d %d:%d:%d",  1900+tp->tm_year,  1+tp->tm_mon,  tp->tm_mday, \
                        tp->tm_hour, tp->tm_min, tp->tm_sec);
		sprintf(buff, "INSERT INTO user_history VALUES('%s', '%s', '%s')", msg->name, date, word);
		if(SQLITE_OK != (ret = sqlite3_exec(my_db, buff, NULL, NULL,NULL))){
			printf("sqlite3_get_table error : [%d] [%s]\n", ret, sqlite3_errmsg(my_db));
            exit(EXIT_FAILURE);
		}
	}
    if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
        ERR_LOG("send error");
	return 0;
}

//回调函数发送时间和单词
int history_callback(void *arg, int f_num, char **f_value, char **f_name){
	int acceptfd;
	msg_t msg;
	acceptfd = *(int *)arg;
	sprintf(msg.data, "%s : %s", f_value[1], f_value[2]);
	send(acceptfd, &msg, sizeof(msg), 0);
	return 0;
}

//历史记录
void my_history(int acceptfd,sqlite3 *my_db,msg_t *msg){
	char buff[128], *errmsg;
	sprintf(buff, "select * from user_history where name = '%s'", msg->name);
	if (SQLITE_OK != sqlite3_exec(my_db, buff, history_callback, (void *)&acceptfd, &errmsg) ){
		printf("error : %s\n", errmsg);
		sqlite3_free(errmsg);
	}
	strcpy(msg->data, "**OVER**");
    if(-1 == send(acceptfd, msg, sizeof(msg_t), 0))
        ERR_LOG("send error");
}

int main(int argc, const char *argv[]){
    signal(SIGCHLD,sig_func);

    // 初始化进程
    sqlite3 *my_db = proc_init();
    
    if(3 != argc){
        printf("Usage : %s <IP> <PORT>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    // 创建套接字
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if(-1 == sockfd)
        ERR_LOG("socket error");

    // 填充服务器网络信息结构体
    struct sockaddr_in serveraddr;
    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(atoi(argv[2]));
    serveraddr.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    // 将套接字和服务器网络信息结构体绑定
    if(-1 == bind(sockfd, (struct sockaddr *)&serveraddr, serveraddr_len))
        ERR_LOG("bind error");

    // 将套接字设置成被动监听状态
    if(-1 == listen(sockfd, 5))
        ERR_LOG("listen error");

    // 定义结构体 保存客户端的信息
    struct sockaddr_in clientaddr;
    socklen_t clientaddr_len = sizeof(clientaddr);

    int acceptfd = 0;
    int nbytes = 0;
    msg_t msg;

    while(1){
        if(-1 == (acceptfd = accept(sockfd, (struct sockaddr *)&clientaddr, &clientaddr_len)))
            ERR_LOG("accept error");
        pid_t pid = fork();
        if(0 == pid){//子
            close(sockfd);
            while(1){
                if(-1 == (nbytes = recv(acceptfd, &msg, sizeof(msg_t), 0))){
                    ERR_LOG("recv error");
                }else if(0 == nbytes){
                    printf("客户端[%s:%d]断开连接..\n",inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port));
                    break;
                }
                switch(msg.type){
                    case 'R':
                        my_register(acceptfd,my_db,&msg);
                        break;
                    case 'L':
                        my_login(acceptfd,my_db, &msg);
                        break;
                    case 'Q':
                        my_query_save(acceptfd,my_db, &msg);
                        break;
                    case 'H':
                        my_history(acceptfd,my_db, &msg);
                        break;
                }
            }
            exit(EXIT_SUCCESS);
        }else if(0 < pid){//父
            close(acceptfd);
        }

    }
    return 0;
}