#include <my_head.h>

typedef struct _Msg{
    char type; //操作码  'R'注册 'L'登录 'Q'查询单词 'H'历史记录 
    char name[32];//用户名
    char data[256];//密码 单词 解释
}msg_t;

//注册
void my_register(int sockfd,msg_t *msg){
    msg->type = 'R';
    //输入用户名
    printf("请输入用户名:");
    scanf("%s",msg->name);
    //输入密码
    printf("请输入密码:");
    scanf("%s",msg->data);
    if(-1 == send(sockfd,msg,sizeof(msg_t),0))
        ERR_LOG("send error");
    if(-1 == recv(sockfd,msg,sizeof(msg_t),0))
        ERR_LOG("recv error");
    printf("%s\n",msg->data);
}
//登录
int my_login(int sockfd,msg_t *msg){
    msg->type = 'L';
    //输入用户名
    printf("请输入用户名:");
    scanf("%s",msg->name);
    //输入密码
    printf("请输入密码:");
    scanf("%s",msg->data);
    if(-1 == send(sockfd,msg,sizeof(msg_t),0))
        ERR_LOG("send error");
    if(-1 == recv(sockfd,msg,sizeof(msg_t),0))
        ERR_LOG("recv error");
    if(0 == strncmp(msg->data,"ok",3)){
        return 1;
    }
    return 0;
}

//查单词
void my_query(int sockfd,msg_t *msg){
    msg->type = 'Q';
	while(1){
		printf("请输入要查询的单词:");
		scanf("%s", msg->data);
		if(strcmp(msg->data, "#") == 0){
			break;
		}
        if(-1 == send(sockfd,msg,sizeof(msg_t),0))
            ERR_LOG("send error");
        if(-1 == recv(sockfd,msg,sizeof(msg_t),0))
            ERR_LOG("recv error");
        printf("%s\n", msg->data);
	}
}
//历史记录
void my_history(int sockfd,msg_t *msg){
    msg->type = 'H';
    if(-1 == send(sockfd,msg,sizeof(msg_t),0))
        ERR_LOG("send error");
	while(1){
		if(-1 == recv(sockfd,msg,sizeof(msg_t),0))
            ERR_LOG("recv error");
		if(strcmp(msg->data, "**OVER**") == 0){
            break;
        }
		printf("%s\n", msg->data);
	}
}

int main(int argc, const char *argv[]){

    if(3 != argc){
        printf("Usage : %s <IP> <PORT>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    // 创建套接字
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if(-1 == sockfd)
        ERR_LOG("socket error");
    
    // 填充 服务器! 网络信息结构体
    struct sockaddr_in serveraddr;
    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(atoi(argv[2]));
    serveraddr.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    // 与服务器建立连接
    if(-1 == connect(sockfd, (struct sockaddr *)&serveraddr, serveraddr_len))
        ERR_LOG("connect error");
    
    msg_t msg;

    while(1){
        printf("--------------------------------\n");
        printf("1.registr     2.login     3.quit\n");
        printf("--------------------------------\n");
        printf("please choose:");
        int choose = 0;
        scanf("%d",&choose);
        switch(choose){
            case 1:
                my_register(sockfd,&msg);
                break;
            case 2:
                if(1 == my_login(sockfd,&msg)){
                    while(1){
                        printf("************************************\n");
                        printf("* 1: query   2: history   3: quit  *\n");
                        printf("************************************\n");
                        printf("please choose : ");
                        scanf("%d", &choose);
                        switch(choose){
                            case 1:
                                my_query(sockfd,&msg);
                                break;
                            case 2:
                                my_history(sockfd,&msg);
                                break;
                            case 3:
                                close(sockfd);
                                exit(EXIT_SUCCESS);
                        }
                    }
                }
                break;
        }
        if(3==choose){
            close(sockfd);
            exit(EXIT_SUCCESS);
        }
    }


    return 0;
}