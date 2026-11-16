#include <stdio.h>
int main() {
    int a, b ,c;
    printf("请输入三个整数：");
    scanf("%d %d %d", &a, &b, &c);
    // 保证 a 是三者中最小的
    if (a > b) { int t = a; a = b; b = t; }
    if (a > c) { int t = a; a = c; c = t; }
    // 保证 b 是剩下两个中较小的
    if (b > c) { int t = b; b = c; c = t; }

    printf("%d->%d->%d\n", a, b, c);

    return 0;
}