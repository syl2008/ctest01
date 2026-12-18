#include <stdio.h>
void swap(int *a,int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void swap_bad(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}
int main(){
    int x = 3;
    int y = 8;
    swap(&x,&y);
    printf("x = %d,y = %d\n",x,y);
    swap_bad(x,y);
    printf("x = %d,y = %d\n",x,y);
    return 0;
}
/*
预测输出题:
第一个%d:1
第二个%d:2
第三个%d:12
*/