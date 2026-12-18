#include <stdio.h>
int my_strlen(char *s){
    char *p = s;
    /*int len = 0;
    for(int i = 0;s[i] != '\0';i++){
        len++;
    }
    return len;*/
    //应该也可以这样做
    while(*p != '\0'){
        p++;
    }
    return (int)(p - s);
}



int main(void){
    int len;
    char str[50];
    printf("请输入字符串：");
    scanf("%49s",str);
    len = my_strlen(str);
    printf("字符串长度为：%d\n",len);
    return 0;
}