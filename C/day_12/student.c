#include <stdio.h>
#include <string.h>
#include "student.h"

// 打印菜单的函数
void print_menu(){
	printf("--------------------------\n");
	printf("| 1.添加  2.修改  3.删除 |\n");
	printf("| 4.查找  5.排序  6.退出 |\n");
	printf("--------------------------\n");
	printf("请输入你的选择:");
}

// 添加学员信息的函数
int insert_student(class_t *my_class){
	if(N == my_class->count){
		printf("班级人数已经满 添加失败\n");
		return -1;
	}

	printf("请输入新学员的信息(学号 姓名 成绩):");
	int input_id = 0;
	char input_name[32] = {0};
	int input_score = 0;
	scanf("%d%s%d", &input_id, input_name, &input_score);

	int i = 0;
	for(i=0;i<my_class->count;i++){
		if(input_id==my_class->person[i].id){
			printf("输入的学号重复请重新输入");
			return -1;
		}
	}

	my_class->person[my_class->count].id = input_id;
	strcpy(my_class->person[my_class->count].name, input_name);
	my_class->person[my_class->count].score = input_score;
	my_class->count++;
	return 0;
}

// 打印所有学员信息的函数--实际不需要 就是学习阶段方便看现象的
void print_student(class_t *my_class){
	printf("\n");
	int i = 0;
	for(i = 0; i < my_class->count; i++){
		printf("%-5d%-10s%-3d\n", \
				my_class->person[i].id,\
				my_class->person[i].name,\
				my_class->person[i].score);
	}
	printf("\n");
	return;
}

// 修改学员信息的函数--根据学号修改名字和成绩
int modify_student(class_t *my_class){
	printf("请输入要修改学员的学号\n");
	int stu_num = 0;
	int i = 0;
	scanf("%d",&stu_num);
	for(i=0;i<my_class->count;i++){
		if(stu_num==my_class->person[i].id){
			printf("找到学号为%d的学员信息请输入要修改的姓名和成绩\n",my_class->person[i].id);
			scanf("%s%d",my_class->person[i].name,\
					&(my_class->person[i].score));
			printf("修改成功");
			return 0;
		}
	}
	printf("没有找到该学员的学号信息");
	return -1;
}

// 删除学员信息的函数--根据学号删除
int delete_student(class_t *my_class){
	// 待删除位置后面的元素依次向前移动一步	
	printf("请输入要删除学员的学号\n");
	int stu_num = 0;
	int i = 0;
	int j = 0;
	scanf("%d",&stu_num);
	for(i=0;i<my_class->count;i++){
		if(stu_num==my_class->person[i].id){
			for(j=i;j<my_class->count-1;j++){
				my_class->person[j].id = my_class->person[j+1].id;
				strcpy(my_class->person[j].name,my_class->person[j+1].name);
				my_class->person[j].score = my_class->person[j+1].score;
			}
			my_class->count--;
			printf("成功删除学号为%d的学员\n", stu_num);
			return 0;
		}
	}
	printf("没有找到该学员的学号信息");
	return -1;
}

// 查找学员信息的函数--根据姓名查找
int search_student(class_t *my_class){
	printf("请输入查找学员的姓名\n");
	char stu_name[50]={0};
	int i = 0;
	scanf("%s",stu_name);
	for(i=0;i<my_class->count;i++){
		if(strcmp(stu_name, my_class->person[i].name) == 0){
			printf("找到姓名为%s的学员学号为%d,成绩为%d\n",my_class->person[i].name,\
					my_class->person[i].id,my_class->person[i].score);
			return 0;
		}
	}
	printf("没有找到该学员的学号信息");
	return -1;
}


// 学员信息排序--根据成绩降序排序
int sort_student(class_t *my_class){
	int i = 0;
	int j = 0;
	stu_t temp;
	for(i = 0; i < my_class->count - 1; i++) {
		for(j = 0; j < my_class->count - 1 - i; j++) {
			if(my_class->person[j].score < my_class->person[j+1].score) {
				temp = my_class->person[j];
				my_class->person[j] = my_class->person[j+1];
				my_class->person[j+1] = temp;
			}
		}
	}
	return 0;
}
