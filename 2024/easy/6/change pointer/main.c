#include <stdio.h>

void change(int *j){  //表示传过来的是一个地址 *j接住
    printf("%d\n",j);
    printf("%d\n",*j);// 去j地址内取值
    *j=5; //j是形参  //复制了一份一样的藏宝图 同样可以找到宝藏
    printf("%d\n",*j);

}

int main() {
    int i=10;

    printf("before =%d\n",i);

    change(&i); //c语言函数调用是值传递，实参赋值给形参

    printf("after =%d\n",i);
    return 0;
}
