#include <my_head.h>

int main(int argc, const char *argv[]){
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
       
    fd_set readfds;
    FD_ZERO(&readfds);
    fd_set readfds_temp;
    FD_ZERO(&readfds_temp);
    FD_SET(sockfd,&readfds);
    int max_fd = sockfd > max_fd ? sockfd : max_fd;

    int ret = 0;
    int acceptfd = 0;
    int nbytes = 0;
    char buff[256] = {0};
    while(1){
        readfds_temp = readfds;
        if(-1 == (ret = select(max_fd+1,&readfds_temp,NULL,NULL,NULL))){
            ERR_LOG("select error");
        }
        for(int i = 3;i<max_fd+1;i++){
            if(FD_ISSET(i, &readfds_temp)){
                if(i == sockfd){
                    printf("正在等待客户端连接...\n");
                    if(-1 == (acceptfd = accept(i, NULL, NULL))){
                        ERR_LOG("accept error");
                    }
                    FD_SET(acceptfd, &readfds);
                    max_fd = acceptfd > max_fd ? acceptfd : max_fd;
                }else{
                    if(-1 == (nbytes = recv(i, buff, sizeof(buff), 0))){
                        perror("recv error");
                        break;
                    }
                    if(0 == nbytes || (!strcmp(buff, "quit"))){
                        FD_CLR(i, &readfds);
                        close(i);
                        continue;
                    }
                    printf("客户端[%d]号发来数据[%s]\n",i, buff);
                    strcat(buff, "--beijing");
                    if(-1 == send(i, buff, strlen(buff), 0)){
                        perror("send error");
                        break;
                    }
                }
            }
        }
    }
    close(sockfd);
    return 0;
}