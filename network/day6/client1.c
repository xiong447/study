#include <my_head.h>

int main(int argc, const char *argv[]){
    if(2 != argc){
        printf("Usage : %s <pathname>",argv[0]);
        exit(EXIT_FAILURE);
    }

    //创建套接字
    int sockfd = socket(AF_LOCAL,SOCK_STREAM,0);
    if(-1 == sockfd)
        ERR_LOG("socket error")

    //填充服务器本地信息结构体
    struct sockaddr_un serveraddr;
    serveraddr.sun_family = AF_LOCAL;
    strcpy(serveraddr.sun_path,argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    //发送客户端连接请求
    if(-1 == connect(sockfd,(struct sockaddr *)&serveraddr,serveraddr_len))
        ERR_LOG("connect error");
        
    char buff[128] = {0};
    while(1){
        fgets(buff, sizeof(buff), stdin);
        buff[strlen(buff)-1] = '\0';
        if(-1 == send(sockfd, buff, sizeof(buff), 0)){
            ERR_LOG("send error");
        }
        if(!strcmp(buff, "quit")){
            break;
        }
        memset(buff, 0, sizeof(buff));
        if(-1 == recv(sockfd, buff, sizeof(buff), 0)){
            ERR_LOG("send error");
        }
        printf("服务器回复:[%s]\n", buff);
    }
    close(sockfd);
    return 0;
}