#include <stdio.h>
typedef struct student
{
    int num;
    char name[20];
    int math,english,computer;
    double average;
}Student;
int main(void){
    Student stu1;
    printf("input your message:");
    scanf("%d%19s%d%d%d",&stu1.num,stu1.name,&stu1.math,
    &stu1.english,&stu1.computer);
    stu1.average = (stu1.math + stu1.english + stu1.computer) / 3.0; 
    printf("num:%d,name:%s,average:%.2f\n",stu1.num,stu1.name,stu1.average);
    return 0;
}