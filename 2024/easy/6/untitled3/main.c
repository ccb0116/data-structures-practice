#include <stdio.h>

void change (int *j){
    *j=5; //形参跟实参都是地址，通过地址去改值，间接访问
    //直接访问会改到地址 不会改到地址指向的值
}

int main() {
    int i=10;

    printf("before %d\n",i);
//    change(i);  //C语言 的函数调用 实参赋值给形参， j=i;
//    //形参 j=5 ，i的值不变
    change(&i);
    printf("after %d\n",i);

    return 0;
}
