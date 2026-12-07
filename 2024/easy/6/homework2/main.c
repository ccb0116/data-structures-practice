#include <stdio.h>
#include "stdlib.h"
#include "string.h"
int main() {
    int i;
    char *p;
    char c;

    scanf("%d",&i);
    p=(char*)malloc(i); //malloc前面是一个地址 从某个地址开始申请一片区域 *(错误)
    //p是全新的指针 ，malloc分配完后返回一指向分配内存的指针
    //应该将malloc函数看作是向操作系统请求一块新的内存空间，并且得到一个指向该空间的指针。这个指针可以被用来访问和操作新分配的内存区域。
    //P是char 要把malloc的void指针强制转换成char*
    scanf("%c",&c); // 把\n拿走 按enter会自动加上\n
    gets(p);

//gets被去掉是因为不安全 会访问越界 所以用fgets

    puts(p);
    return 0;
}
