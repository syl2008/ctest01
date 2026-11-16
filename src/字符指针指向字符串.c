#include <stdio.h>
int main(){
    char str[] = "hello";

    char* p = str;//字符数组的头元素地址给p
    while (*p != '\0'){
        printf("%c\n",*p);
        p++;
    }

    //另外一种方式：
    /*直接写：
    printf("%s",p);不行
    因为之前已经把p指向了'\0',现在输出为空
    */
    //应该写：
    char* p1 = str;
    printf("%s",p1);//此处不用加*,因为前面为%s,打印整个字符串
   return 0;
}