#include <stdio.h>
int main(){
    //指针指向指针
    int a = 10,*p1,**p2;
    p1 = &a;
    p2 = &p1;//指针指向一个地址，自己站一个

    printf("a = %d,a的地址:0x%p\n",a,&a);
    printf("*p1 = %d,*p1指向的地址是:0x%p,*p1本身的地址:0x%p\n",*p1,p1,&p1);
    printf("**p2 = %d,**p2指向的地址:0x%p,**p2原本的地址:0x%p\n",**p2,p2,&p2);
}