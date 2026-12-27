#include <stdio.h>
int sum_array(int arr[],int n){
    printf("sizeof(arr) in sum_array = %zu\n",sizeof(arr));//输出为 8，说明 arr 是指针类型
    /*
    形参写成 int arr[]，编译器会自动把它调整成 int *arr；
    函数收到的只是(首元素)地址，不是整个数组
    sizeof 看的是声明类型：main 里 a 的类型是 int[5](4 * 5 = 20 字节)；
    函数里 arr 的类型是指针 int *（64 位下 8 字节）
    */
    int *p = arr;
    int sum = 0;
    /*数组名作为函数参数后会变为指针类型，
    数组的长度信息会丢失，所以需要传入数组的长度n来弥补*/
    for(int i = 0;i < n;i++){
        sum += *(p+i);// 往后走 n 次，累加 *p
    }
    return sum;
}
void double_array(int arr[],int n){//每个元素乘2，直接改原数组
    /*for(int i = 0;i < n;i++){
        arr[i] *= 2;
    }*/
    int *p = arr;
    for(int i =0;i < n;i++){
        *(p + i) *= 2;
    } 

}    
int main(){
    int a[5] = {1,2,3,4,5};//打印 sizeof(a) 和 sizeof(a[0])
    printf("sizeof(a) = %zu\nsizeof(a[0]) = %zu\n",sizeof(a),sizeof(a[0]));
    int count = sizeof(a)/sizeof(a[0]);
    printf("count = %d\n",count);
    /*调用 sum_array(a, 5)，
    在函数里打印 sizeof(arr)，再返回总和 15*/
    int sum = sum_array(a,5);
    printf("sum = %d\n",sum);
    //调用 double_array(a, 5)，然后在 main 里打印数组，应变成 2 4 6 8 10
    double_array(a, 5);
    printf("after double: ");
    for(int i = 0;i < count;i++){
        printf("%d", a[i]);
        if(i < count - 1){
            printf(" ");
        }   
    }
    printf("\n");
    return 0;
}