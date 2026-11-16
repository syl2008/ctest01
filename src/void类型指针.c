#include <stdio.h>
int main(){
    int x = 10;
    float y = 20.5;
    char z = 'A';

    void *p1 = &x;
    void *p2 = &y;
    void *p3 = &z;

    printf("p1的值:%d\n",*(int*)p1);//void类型指针不能直接引用
    printf("p2的值:%f\n",*(float*)p2);
    printf("p3的值:%c\n",*(char*)p3);
}