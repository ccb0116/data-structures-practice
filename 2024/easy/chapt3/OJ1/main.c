#include <stdio.h>

int main() {
    int i;
    scanf("%d",&i);
    if (i%4==0 && i%100 !=0 || i%400==0) // /是商数无条件舍去 %取模运算
    //if 后面不加; 前后要加()
    printf("yes\n");
    else
    printf("no\n");
    return 0;
}
