#include <stdio.h>
typedef struct student{
    int num;
    char name[10];
}Student;
Student *find_by_num(Student *p, int n, int num){//按学号查学生，找到接返回该学生的地址
    for(int i = 0;i < n;i++){
        if(p[i].num == num){
            return &p[i]; 
        }
    }
    return NULL;
}
int main(){
    // 定义并直接初始化3个学生数据（也可以用scanf输入）
    Student cls[3] = {
        {1001, "张三"},
        {1002, "李四"},
        {1003, "王五"}
    };
    printf("找到的情况:");
    
    Student *result = find_by_num(cls,3,1001);
    if (result != NULL) {
        printf("找到了！学号:%d 姓名:%9s\n", result->num, result->name);
    } else {
        printf("未找到该学生。\n");
    }
    printf("找不到的情况:");
    result = find_by_num(cls,3,9999);
    if (result != NULL) {
        printf("找到了！学号:%d 姓名:%9s\n",result->num, result->name);
    } else {
        printf("未找到该学生。\n");
    }
    return 0;
}