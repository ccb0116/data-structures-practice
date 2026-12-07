#include <stdio.h>

void change(j){

    j=5; //j是形参

}

int main() {
    int i=10;

    printf("before =%d\n",i);

    change(i); //c语言函数调用是值传递，实参赋值给形参

    printf("after =%d\n",i);
    return 0;
}
