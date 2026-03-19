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

    //将套接字与服务器本地信息结构体绑定
    if(-1 == bind(sockfd,(struct sockaddr *)&serveraddr,serveraddr_len))
        ERR_LOG("bind error");

    //将套接字设置为被动监听状态
    if(-1 == listen(sockfd,5))
        ERR_LOG("listen error");

    int acceptfd = 0;
    int nbytes = 0;
    char buff[128] = {0};
    if(-1 == (acceptfd = accept(sockfd,(struct sockaddr *)&serveraddr,&serveraddr_len)))
            ERR_LOG("accept error");
    while(1){
        if(-1 == (nbytes = recv(acceptfd,buff,sizeof(buff),0))){
            ERR_LOG("recv error");
        }else if(0 == nbytes){
            printf("服务器断开连接\n");
            break;
        }
        if(!strcmp(buff,"quit")){
            printf("客户端退出\n");
            break;
        }
        strcat(buff,"--beijing");
        if(-1 == (nbytes = send(acceptfd,buff,sizeof(buff),0)))
            ERR_LOG("send error");
    }
    close(acceptfd);
    close(sockfd);
    return 0;
}