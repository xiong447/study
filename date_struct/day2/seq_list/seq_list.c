#include "seq_list.h"

// 创建顺序表的函数--通过返回值实现
list_t *create_list_1(){
    // 分配空间
    list_t *p = (list_t *)malloc(sizeof(list_t));
    if(NULL == p){
        printf("内存分配失败\n");
        return NULL;
    }
    // 初始化分配的空间 (count置0)
    p->count = 0;
    return p;
}

// 创建顺序表的函数--通过地址传参实现
int create_list_2(list_t **p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    // 分配空间
    *p = (list_t *)malloc(sizeof(list_t));
    if(NULL == *p){
        printf("内存分配失败\n");
        return -1;
    }
    // 初始化分配的空间 (count置0)
    (*p)->count = 0;
    return 0;
}

// 向顺序表插入元素 (尾插)
int insert_list_by_tail(list_t *p, int value){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    if(N == p->count){
        printf("表已满 插入失败\n");
        return -1;
    }
    p->data[p->count] = value;
    p->count++;
    return 0;
}

// 打印顺序表中的所有元素----实际不需要，只是学习阶段用来看现象的
int print_list(list_t *p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    int i = 0;
    for(i = 0; i < p->count; i++){
        printf("%d  ", p->data[i].num);
    }
    printf("\n");
    return 0;
}

// 向顺序表插入元素 (任意位置插入)
int insert_list_by_position(list_t *p, int pos, int value){
	if(p->count < pos || 0 > pos){
		printf("位置不合理\n");
		return -1;
	}
	if(NULL == p){
		printf("输入为NULL,请检查\n");
		return -1;
	}
	if(N == p->count){
		printf("表已满\n");
		return -1;
	}
	int i = p->count;
	while(i != pos){
		p->data[i].num = p->data[i-1].num;
        i--;
	}
	p->count++;
	p->data[pos].num = value;

	return 0;
}
// 删除顺序表中的元素(尾删)
int delete_list_by_tail(list_t *p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    if(0 == p->count){
        printf("表为空 删除失败\n");
        return -1;
    }
    // 只需要count--即可
    p->count--;
    return 0;
}

// 向顺序表删除元素(任意)
int delete_list_by_position(list_t *p, int pos){
    if(0 == p->count){
        printf("表为空\n");
        return -1;
    }
    if(NULL == p){
        printf("输入为空，请检查\n");
        return -1;
    }
    if(pos < 0 || pos >= p->count){
            printf("位置不合理，无法删除\n");
            return -1;
    }
    for(int i=pos;i<=p->count;i++){
        p->data[i].num=p->data[i+1].num;
    }
    p->count--;
    return 0;
}

//对顺序表修改元素(任意位置)
int modify_list_by_position(list_t *p,int pos,int num){
    if(NULL == p){
        printf("输入为空，请检查");
        return -1;
    }
    if(pos>=p->count||pos<0){
        printf("位置错误，无法修改");
        return -1;
    }
    p->data[pos].num=num;
    return 0;
}

//对顺序表查找元素(根据位置查找)
int search_list_by_position(list_t *p,int pos,int *s){
    if(NULL==p || NULL==s){
        printf("输入为空，请检查\n");
        return -1;
    }
    if(pos<0 || pos >=p->count){
        printf("指定的位置没有数据，查找失败\n");
    }
    *s=p->data[pos].num;
    return 0;
}
// 清空顺序表
int clean_list(list_t *p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    p->count = 0;
    return 0;
}

// 销毁顺序表
int destroy_list(list_t **p){
    if(NULL == p || NULL == *p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    free(*p);
    *p = NULL;
    return 0;
}

// 顺序表排序 --flag用来控制升序和降序  传0 升序 传1 降序
int sort_list(list_t *p, int flag){
    if(p == NULL ) {
        printf("入参为NULL 请检查\n");
        return -1;
    }
    if(p->data == NULL){
        printf("表为空\n");
        return -1;
    }
    int i = 0;
    int j = 0;
    node_t temp;
    
    for(i = 0; i < p->count - 1; i++){
        for(j = 0; j < p->count - 1 - i; j++){
            if(flag == 0){
                if(p->data[j].num > p->data[j+1].num){
                    temp = p->data[j];
                    p->data[j] = p->data[j+1];
                    p->data[j+1] = temp;
                }
            } else if(flag == 1){
                if(p->data[j].num < p->data[j+1].num){
                    temp = p->data[j];
                    p->data[j] = p->data[j+1];
                    p->data[j+1] = temp;
                }
            }
        }
    }
    
    return 0; // 表示成功
}

// 顺序表剔重
int tichong_list(list_t *p){
    if(NULL == p){
        printf("入参为NULL 请检查\n");
        return -1;
    }
    int i = 0;
    int j = 0;
    int k = 0;
    for(i = 0; i < p->count-1; i++){
        for(j = i+1; j < p->count; ){
            if(p->data[i].num == p->data[j].num){
                for(k = j+1; k < p->count; k++){
                    p->data[k-1] = p->data[k];
                }
                p->count--;
                // 注意有删除动作时就不要j++了 会跳过元素
            }else{
                j++;
            }
        }
    }
    return 0;
}