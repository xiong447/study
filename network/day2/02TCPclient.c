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
    
    // 填充 服务器! 网络信息结构体
    struct sockaddr_in serveraddr;
    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(atoi(argv[2]));
    serveraddr.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    // 与服务器建立连接
    if(-1 == connect(sockfd, (struct sockaddr *)&serveraddr, serveraddr_len))
        ERR_LOG("connect error");
    printf("与服务器连接成功...\n");

    // 收发数据
    char buff[128] = {0};
    char filename[32] = {0};
    int fd = 0;
    int ret = 0;
    while(1){
        printf("请输入要下载的文件名:");
        fgets(filename, sizeof(filename), stdin);
        filename[strlen(filename)-1] = '\0';
        if(-1 == send(sockfd, filename, sizeof(filename), 0)){
            ERR_LOG("send error");
        }
        if(-1 == recv(sockfd, buff, sizeof(buff), 0)){
            ERR_LOG("send error");
        }
        if(0==strcmp(buff, "文件不存在")){
            continue;
        }
        if(-1 == (ret = recv(sockfd, filename, sizeof(filename), 0))){
        ERR_LOG("recv error");
        if(-1==(fd=open(buff,O_WRONLY|O_CREAT|O_TRUNC,0666)))
            ERR_LOG("open error");
        while(!strcmp(buff,"over")){
            ret = recv(sockfd, buff, sizeof(buff), 0);
            write(fd, buff, ret);
        }
    }
    close(fd);
    close(sockfd);
    return 0;
    }
}