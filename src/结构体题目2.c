#include <stdio.h>
typedef struct student{
    int num;
    char name[20];
    int math,english,computer;
    double average;
}Student;
void update_math(Student *s, int new_score);
int main(void){
  /*Student stu1;
    int new_score;
    printf("请输入新成绩:");
    scanf("%d", &new_score);
    printf("修复前:");
    scanf("%d%s%d%d%d",&stu1.num,stu1.name,&stu1.math,
    &stu1.english,&stu1.computer);
    stu1.average = (stu1.math + stu1.english + stu1.computer) / 3.0;
    printf("average:%.2f",stu1.average);
    printf("\n");
    printf("修复后:");
    update_math(&stu1,new_score);
    printf("math:%d,average:%.2f",stu1.math,stu1.average);*/
    //上面的方法要用scanf
    Student stu1 = {102,"syl",89,54,65};
    stu1.average = (stu1.math + stu1.english + stu1.computer) / 3.0;
    printf("修改前: math=%d, average=%.2f\n", stu1.math, stu1.average);

    update_math(&stu1, 95);

    printf("修改后: math=%d, average=%.2f\n", stu1.math, stu1.average);

    return 0;
}
void update_math(Student *s, int new_score){
    s -> math = new_score;
    s -> average = (s->math + s->english + s->computer) / 3.0;
}