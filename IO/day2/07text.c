#include <my_head.h>

typedef struct _Msg{
    int id;         // 学号
    char gender;    // 性别
    short score;    // 成绩
    char name[16];  // 姓名
}msg_t;

int main(int argc, const char *argv[]){
    FILE *fp = NULL;
    if(NULL == (fp = fopen("hello.txt", "w")))
        ERR_LOG("fopen error");
    //写入整数
        int x1 = 1234;
        fwrite(&x1, 1, 4, fp);
        fseek(fp, 0, SEEK_SET);
        int x2 = 0;
        fread(&x2, 1, 4, fp);
        printf("x2 = [%d]\n", x2); // 1234
    //写入字符串
        fseek(fp, 0, SEEK_SET);
        char buff[20] = "hello world";
        fwrite(buff, 1, 11, fp);
        // 把数据按原方式读出来
        fseek(fp, 0, SEEK_SET);
        char buff2[20] = {0};
        fread(buff2, 1, sizeof(buff2), fp);//
        printf("buff2 = [%s]\n", buff2); // hello world
    //写入结构体
        fseek(fp, 0, SEEK_SET);
        msg_t msg = {
            1001, 
            'M',
            98,
            "zhangsan"
        };
        fwrite(&msg, 1, sizeof(msg), fp);
        //把数据按原方式读出来
        fseek(fp, 0, SEEK_SET);
        msg_t msg2;
        fread(&msg2, 1, sizeof(msg2), fp);
        printf("%d %c %d %s\n", msg2.id, msg2.gender, msg2.score, msg2.name); // 1001 M 98 zhangsan
    fclose(fp);
    return 0;
}