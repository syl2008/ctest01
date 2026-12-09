#include <stdio.h>
int main(){
    //指针指向数组
    int a[6] = {1,2,3,4,5,6};
    //1.指向数组头元素
    int* p1 = a;
    int* p2 = &a[0];
    printf("数组a的地址:0x%p\n",&a);
    printf("指针p1的地址:0x%p\n",p1);
    printf("指针p2的地址:0x%p\n",p2);
    //2.指向数组中的某个元素
    int* p3 = &a[2];
    printf("p3的的地址:0x%p,值是:%d\n",p3,*p3);
    //3.切换元素
    /*
    如果写：
    for (int i = 0;i < 7;i++){
      printf("%d",p1);
      p1++;
      i < 7导致越界，指针操作数组时，不会检查数组越界，所以要自己注意控制
    }
    */
   for (int i = 0;i < 6;i++){
    printf("%d ",*p1);
    p1++;
   }
   for (int i = 0;i < 6;i++){
    p1--;//之前p1++将p1移到指向列表最后一位，所以这里要提前
    printf("%d ",*p1);
   }
}