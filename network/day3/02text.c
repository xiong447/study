#include <my_head.h>

int main(int argc,const char *argv[]){
    if(2 != argc){
        pritnf("Usage : %s <IP>",argv[0]);
        exit(EXIT_FAILURE);
    }
    //创建套接字
    int sockfd = socket(AF_INET,SOCK_DGRAM,0);
    if(-1 == sockfd)
        ERR_LOG("sockfd error");
    //填充服务器
    struct sockaddr_in serveraddr;
    serveraddr.sin_family = AF_INET;
    serveraddr.sin_port = htons(69);
    serveraddr.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t serveraddr_len = sizeof(serveraddr);

    char file_name[32] = {0};
    printf("请输入要下载的文件名:");
    fgets(file_name, sizeof(file_name), stdin);
    file_name[strlen(file_name)-1] = '\0';

    int nbytes = 0;
    char buff[600] = {0};
    // 组装数据包
    // 方式1：一个字节一个字节的赋值（得考虑字节序的问题）
    // buff[0] = 0;
    // buff[1] = 1;
    
    // 方式2：（得考虑字节序的问题）
    // *(unsigned short *)buff = htons(1);

    // 方式3：使用sprintf组装
    nbytes = sprintf(buff, "%c%c%s%c%s%c", 0, 1, file_name, 0, "octet", 0);

    // 给服务器发送下载请求的数据包
    if(-1 == sendto(sockfd, buff, nbytes, 0, (struct sockaddr *)&serveraddr, serveraddr_len)){
        ERR_LOG("sendto error");
    }

    // 接收服务器发回来的消息(自己考虑是否需要保存服务器的网络信息结构体)
    if(-1 == (nbytes = recvfrom(sockfd, buff, sizeof(buff), 0, NULL, NULL))){
        ERR_LOG("recvfrom error");
    }

    // 解析服务器发来的内容
    unsigned short code = 0;
    unsigned short num = 0;  
    char txt[513] = {0};     

    code = ntohs(*(unsigned short *)buff);
    num = ntohs(*(unsigned short *)(buff+2));
    strncpy(txt, buff+4, nbytes-4);

    if(5 == code){
        if(1 == num){
            printf("文件 [%s] 不存在\n", file_name);
            exit(EXIT_FAILURE);
        }else{
            printf("error : errno = [%d]  errstr = [%s]\n", num, txt);
            exit(EXIT_FAILURE);
        }
    }else if(3 == code){
        printf("文件 [%s] 存在\n", file_name);
        printf("第一个数据包中的文件内容[%s]\n", txt);
    }

    
    // 关闭套接字
    close(sockfd);

    return 0;
}
