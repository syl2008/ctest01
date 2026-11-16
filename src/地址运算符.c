#include <stdio.h>
int main(){
    //地址运算符：* &
    /*
    *：取值
    &：取地址
    */
   int x = 20;
   int* p = &x;
   printf("p的地址:0x%p\n",p);//此处p前不用加&是因为p本属地址类型，0x是标明进制为16进制
   printf("p的值:%d\n",*p);//此处p前加*是因为要取值
}