#include <iostream>
#include <stdio.h>
#include "stdlib.h"
//在CPP，要在子函数中改变主函数的指针变量，用引用&改 *&a，C里面要二级指针 **a
void test(char  *&a) {
    a = (char *) malloc(100);
    fgets(a, 100, stdin);
}

int main() {
    char *p;
    test(p);
    puts(p);

    free(p); //有malloc 就要用free释放
    return 0;
}

