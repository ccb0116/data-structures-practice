#include <stdio.h>

int main() {
    int i=30;
    printf("hello %s your age is %d \n","Bob",i);

    i=10;
    float f=98.1;
    printf("student number is %3d ,score is %f\n",i,f);
    printf("student number is %-3d ,score is %5.2f\n",i,f); //默认右对齐 加负号改为左对齐

    i=101;
    f=77.66;
    printf("student number is %d ,score is %5.2f\n",i,f); //5.2 共五个字节 小数两个字节
    printf("student number is %3d ,score is %f\n",i,f);

    return 0;
}
