#include <my_head.h>

int main(int argc, const char *argv[]){
    if(3 != argc){
        printf("Usage : %s src_file dest_file\n", argv[0]);
        return -1;
    }
    // 打开文件
    FILE *fp_r = fopen(argv[1], "r");
    if(NULL == fp_r)
        ERR_LOG("fopen error");
    FILE *fp_w = fopen(argv[2], "w");
    if(NULL == fp_w)
        ERR_LOG("fopen error");
    // 拷贝
    char buff[10];
    int nbytes = 0;
    while(!(feof(fp_r) || ferror(fp_r))){
        nbytes = fread(buff, 1, sizeof(buff), fp_r);
        fwrite(buff, 1, nbytes, fp_w); //此处第三个参数 写 sizeof strlen 都不行
    }
    // 关闭文件
    fclose(fp_r);
    fclose(fp_w);
    return 0;
}