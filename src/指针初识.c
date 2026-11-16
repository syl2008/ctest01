#include <stdio.h>
int main(){
    //指针的使用
    int x = 10;
    int *p1 = &x; //定义一个指针变量p，指向x的地址
    printf("x的地址:ox--%p\n",&x);//%p输出内存地址
    printf("p1指向的地址:ox--%p\n",&p1);
    printf("p1指向的地址:%#x\n",&p1);//#是16进制写法

    int y = 20;
    int *p2 = &y;
    int *p3 = p2; //
    printf("p2的指向地址:ox--%p\n",p2);
    printf("p3的指向地址:ox--%p\n",p3);
}