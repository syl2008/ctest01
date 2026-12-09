#include <stdio.h>

void swap(int* a,int* b){
    int temp = *a;
    *a = *b;
    *b = temp;//同下
}
void inverse(int* p,int size){
    //对数组的元素进行逆序
    for (int i = 0;i < size / 2;i++){
        int temp1 = *(p + i);
        *(p + i) = *(p + size - 1 - i);//*(p + size - 1 - i)是倒数第1+i个元素
        *(p + size - 1 - i) = temp1 ;//注意这里temp1写在前面不行
    }
}
int main(){
    //指针作参数
    int x = 10,y = 20;
    printf("x = %d,y = %d\n",x,y);
    swap(&x,&y);//因为函数定义的形参是指针，所以这里传递的是地址
    printf("x = %d,y = %d\n",x,y);
    
    //定义一个数组
    int nums[] ={1,2,3,4,5,6,7,8,9,10};//size看出是10
    printf("逆序前:");
    for(int i = 0;i < 10;i++){
        printf("%d",nums[i]);
    }
    printf("\n");
    printf("逆序后:");
    inverse(nums,10);
    for(int i = 0;i < 10;i++){
        printf("%d",nums[i]);
    }
}
