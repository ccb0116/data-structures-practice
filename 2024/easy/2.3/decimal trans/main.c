#include <stdio.h>

int main() {
    int i=123;
    printf("i =%d\n",i);
    printf("i =%o\n",i); //八进制
    printf("i =%x\n",i); //十六进制

    i=0173;
    printf("i =%d\n",i);
    printf("i =%o\n",i); //八进制
    printf("i =%x\n",i); //十六进制

    i=0x7b;
    printf("i =%d\n",i);
    printf("i =%o\n",i); //八进制
    printf("i =%x\n",i); //十六进制
    return 0;
}
