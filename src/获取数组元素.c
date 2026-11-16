#include <stdio.h>
int main(){
    //创建一个数组
    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int* p = a;
    //输出数组的第一个元素
    printf("%d\n",a[5]);//数组名[索引]
    printf("%d\n",p[5]);//指针[索引]
    printf("%d\n",*(a + 5));//*数组名[索引]
    printf("%d\n",*(p + 5));//*指针[索引]
     
    //遍历数组数据
    printf("通过索引的方式获取:\n");
    for (int i = 0;i < 10;i++){
        printf("a[i] = %d,p[i] = %d\n",a[i],p[i]);
    }

    printf("通过索引计算地址:\n");
    for (int i = 0;i < 10;i++){
        printf("a[5] = %d,p[5] = %d\n",*(a + 5),*(p + 5));
    }
    printf("\n");

    //通过地址获取(效率最快，跳过了计算空间)
    for (p = a;p < (a + 10);p++){
        printf("*p = %d\n",*p);
    }
    //三种方法都行，适合选择
}