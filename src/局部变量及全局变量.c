#include <stdio.h>
//全局变量：作用于所有源文件
int num3 = 300; //全局变量定义
//引入全局变量
extern int num4 = 400;//全局变量声明

int show(void){
    int num2 = 200;//
    printf("局部变量num2 = %d\n",num2);
    printf("全局变量num3 = %d\n",num3);
    printf("全局变量num4 = %d\n",num4);
    /*extern声明的全局变量可以在其他源文件中使用,
    即在此文件定义num4在这能在其他源文件直接调用(此处我没定义，所以无值)*/
}
int main(void){
    //局部变量：作用于当前函数
    int num1 = 100; //局部变量定义
    printf("局部变量num1 = %d\n",num1);
    show();//此处可以调用
    /*如果写printf("局部变量num2 = %d\n",num2);会报错,
    因为num2是局部变量，只能在show函数中使用*/
}