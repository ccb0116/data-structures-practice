#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//堆和栈的差异
 char *print_stack(){
    char c[100]="i am stack func";
    puts(c);
    return c;
}

char *print_malloc(){ //堆空间不会因为函数结束而消失
    char *d=(char *)malloc( 100);
    strcpy(d,"i am malloc func");
    puts(d);
    return d;
}


int main() {
    char *p;
    p=print_stack();
    puts(p); //print_stack 栈空间执行完 已经释放了 所以会有问题

    p=print_malloc(); //回传地址 p指针指向malloc第一个地址
    puts(p);
    free(p); //释放P指向的malloc地址空间
    return 0;
}
