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
    
    // 定义结构体 保存客户端的信息
    struct sockaddr_in clientaddr;
    socklen_t clientaddr_len = sizeof(clientaddr);

    int nbytes = 0;
    char buff[128] = {0};
    // 阻塞等待客户端连接
    int acceptfd = 0;
    int fd = 0;
    int ret = 0;
    char filename[32] = {0};
    while(1){
        printf("正在等待客户端连接...\n");
        if(-1 == (acceptfd = accept(sockfd, (struct sockaddr *)&clientaddr, &clientaddr_len))){
            ERR_LOG("accept error");
        }
        printf("客户端[%s:%d]连接到服务器..\n", inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port));
        while(1){
            if(-1 == (nbytes = recv(acceptfd, filename, sizeof(filename), 0))){
                ERR_LOG("recv error");
            }else if(0 == nbytes){
                printf("客户端[%s:%d]断开连接..\n", inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port));
                break;
            }
            if(-1 == (fd = open(filename,O_RDONLY))){
                if(ENOENT==errno){
                    strcpy(filename, "文件不存在");
                    if(-1 == send(acceptfd, filename, sizeof(filename), 0)){
                        ERR_LOG("send error");
                    }
                    continue;
                }else{
                    ERR_LOG("open error");
                }
            }else{
                    strcpy(filename, "文件存在");
                    if(-1 == send(acceptfd, filename, sizeof(filename), 0)){
                        ERR_LOG("send error");
                    }
                    while(0<(ret=read(fd,buff,sizeof(buff)))){
                        send(acceptfd, buff, ret, 0);
                    }
                    strcmp(buff,"over");
                    send(acceptfd, buff, 4 , 0);
            }
        close(acceptfd);
        close(fd);
        }
    close(sockfd);
    return 0;
    }
}