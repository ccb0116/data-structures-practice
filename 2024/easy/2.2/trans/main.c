#include <stdio.h>

int main() {
    int i=5;
    float f=i/2; //这里做整形运算，因为左右操作数都是整型
    float k=(float)i/2;//强制类型转换
    printf("f=%f\n",f);
    printf("k=%f\n",k);
    return 0;
}
