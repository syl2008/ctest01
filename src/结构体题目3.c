#include <stdio.h>
typedef struct student{
    int num;
    char name[20];
    int math,english,computer;
    double average;
}Student;
int count_pass(Student *p,int n){
    int count = 0;
    // 【修改2】不需要双重循环，直接遍历 n 个学生即可
    for (int i = 0; i < n; i++) {
        // 题目提示用 p[i].average，并且先算好平均分再判断
        p[i].average = (p[i].math + p[i].english + p[i].computer) / 3.0;
        if (p[i].average >= 60) {
            count++;
        }
    }
    return count;            
} 
int main(){
    Student cls[3];
    // 【输入部分】循环输入3个学生的数据
    for(int i = 0;i < 3;i++){
        printf("请输入第%d个学生的学号 姓名 数学 英语 计算机成绩(空格隔开):\n",i + 1);
        scanf("%d %19s %d %d %d",&cls[i].num,cls[i].name,&cls[i].math,&cls[i].english, &cls[i].computer);    
    }
    // 调用函数统计及格人数（函数里顺便把average算好了）
    int count = count_pass(cls,3);
    // 输出每个学生的姓名和平均分
    //"\t"是制表符
    printf("\n姓名\t平均分\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\t%.2f\n", cls[i].name, cls[i].average);
    }

    // 输出及格人数
    printf("及格人数：%d\n", count);
    return 0;
}    