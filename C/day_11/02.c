#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

typedef int (*xja)[7];

// 冒泡排序函数
void my_sort(int num[], int len) {
    int i, j, temp;
    for (i = 0; i < len - 1; i++) {
        for (j = 0; j < len - 1 - i; j++) {
            if (num[j] > num[j + 1]) {
                temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }
}

// 堆区分配内存函数
xja my_get_date(int n) {
    int(*p)[7] = malloc(sizeof(int) * 7 * n);
    if (NULL == p) {
        printf("内存分配失败");
        return NULL;
    }
    return p;
}

int main(int argc, const char* argv[]) {
    if (argc < 2) {
        printf("用法: %s 组数\n", argv[0]);
        return 1;
    }

    int group = atoi(argv[1]);
    xja q = my_get_date(group); 

    srand(time(NULL));
    
    for (int i = 0; i < group; i++) {
        int red[6] = {0};
        
        // 生成6个不重复的红球
        for (int j = 0; j < 6; j++) {
            int num, duplicate;
            do {
                duplicate = 0;
                num = rand() % 33 + 1;
                // 检查是否重复
                for (int k = 0; k < j; k++) {
                    if (red[k] == num) {
                        duplicate = 1;
                        break;
                    }
                }
            } while (duplicate);
            red[j] = num;
        }
        
        my_sort(red, 6);

        // 复制红球到分配的内存
        for (int j = 0; j < 6; j++) {
            q[i][j] = red[j];
        }

        // 生成蓝球
        q[i][6] = rand() % 16 + 1;
    }

    // 打印
    printf("===== 双色球号码 =====\n");
    for (int i = 0; i < group; i++) {
        printf("第%d组：红球[", i + 1);
        for (int j = 0; j < 6; j++) {
            printf("%02d", q[i][j]);
            if (j < 5) printf(", ");
        }
        printf("] 蓝球[%02d]\n", q[i][6]);
    }

    free(q);
    return 0;
}
