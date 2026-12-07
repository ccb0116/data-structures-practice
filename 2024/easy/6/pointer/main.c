#include <stdio.h>

int main() {
    int i=5;
    int *i_pointer; //*会和后面贴着
    int *j_pointer,k,l; //只有j会是指针变量 其他是整形变量 要用*j,*k,*l
    i_pointer=&i ; //定义一个指针变量
    //指针变量初始化是某个变量取地址来赋值，不能随机写个数


    printf("%d\n",i);
    printf("*i_pointer=%d",*i_pointer); //间接访问 ，理解为ipointer的取值 8个字节的再取找值

    //*i_pointer 取值  &*i_pointer 右至左 取值之后取地址(?) 不变  同理*&i
    return 0;
}
