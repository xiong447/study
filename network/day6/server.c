#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3 != argc){
        printf("Usage : %s <IP> <PORT>\n", argv[0]);
        return -1;
    }
    int sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if(-1 == sockfd)
        ERR_LOG("socket error");
    // 填充广播结构体
    struct sockaddr_in serveraddr;
    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(atoi(argv[2]));
    // 要填广播地址  当前网段最大的IP地址 或者 255.255.255.255
    serveraddr.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    if(-1 == bind(sockfd, (struct sockaddr *)&serveraddr, serveraddr_len))
        ERR_LOG("bind error");
    
    struct sockaddr_in clientaddr;
    socklen_t clientaddr_len = sizeof(clientaddr);

    char buff[128] = {0};
    while(1){
        if(-1 == recvfrom(sockfd, buff, sizeof(buff), 0, \
                (struct sockaddr *)&clientaddr, &clientaddr_len))
            ERR_LOG("recvfrom error");
        printf("收到[%s:%d]发来的数据[%s]\n", \
            inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port), buff);
        // 由于广播是一个发送方对应多个接收方的 所以接收方这里就不给发送方回复应答消息了
    }
    close(sockfd);

    return 0;
}