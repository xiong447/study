#ifndef __STUDENT_H__
#define __STUDENT_H__

#define N 10

// 学生信息结构体
typedef struct _Student{
	int id;			// 学号
	char name[32];	// 姓名
	int score;		// 成绩
}stu_t;

// 班级信息结构体
typedef struct _Class{
	stu_t person[N];	// 保存每一个学员的信息
	int count;			// 记录班级已有的人数
}class_t;

void print_menu();
int insert_student(class_t *my_class);
void print_student(class_t *my_class);
int modify_student(class_t *my_class);
int search_student(class_t *my_class);
int delete_student(class_t *my_class);
int sort_student(class_t *my_class);

#endif
