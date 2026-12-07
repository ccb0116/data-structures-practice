#include <stdio.h>

int main() {
    int i=0;
    i&&printf("Hello, World!\n");
    //短路运算，控制i值 取代if else
    //当i为假 不会执行逻辑与后的表达式 称短路运算
    //“&&” 的运算特点是当左边的操作数为假时，就不再计算右边的操作数，
    //因为无论右边操作数为何值，整个表达式都为假。这种特性被称为 “短路求值”。
    //AND有假即为假，OR有真即为真

    i || printf("eeeee!\n");
    return 0;
}
