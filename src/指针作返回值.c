#include <stdio.h>
int* get_num(){//指针型函数，返回值为指针
    int a = 0;
    return &a;
}
int main(){
    int* y;
    y = get_num();
    printf("y的值%d,地址:%p\n",*y,y);
}