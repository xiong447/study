#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

char *restaurants[] = {
    "好粥道", "农耕记", "大鸭梨烤鸭", "金手勺东北菜", "华莱士",
    "鸡蛋灌饼", "大盘鸡", "清真牛肉面", "米村拌饭", "隆江猪脚饭"
};

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("输入格式为: %s [份数]\n", argv[0]);
        return -1;
    }
    int count = atoi(argv[1]);
    srand(time(NULL));
    if (count == 1) {
        int num = rand() % 10;
        printf("为您随机挑选一份外卖: %s\n", restaurants[num]);
        return 0;
    }
    int s[10]={0};
    for (int i = 0; i < count; ) {
        int num = rand() % 10;
        if (s[num]==0) {
            s[num] = 1;
            printf("为您挑选不重复外卖%s\n",restaurants[num]);
            i++;
        }
    }

    return 0;
}

