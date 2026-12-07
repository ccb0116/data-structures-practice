#include <stdio.h>
//把输入的字符串转成整形放到地址里，%d %f
// 让他知道转成什么类型存到地址中，所以注意一定要取地址
//scanf用来读取标准输入(键盘输入)的内容，需要放到变量空间里，因此变量必须取地址

int main() {
    int i;
    scanf("%d",&i);
    printf("i=%d!\n",i); //把标准输入缓冲区的10给读走 剩\n

    fflush(stdin); //fflush清空  stdin标准输入缓冲区

    char c;
    scanf("%c",&c);
    printf("c=%c\n",c); //没有清空标准输入缓冲区 会导致直接读到\n 无法输入想要的值

//    fflush(stdin);  可以不用，scanf在读取整形数、浮点数、字符串时会忽视空格跟\n1

    float f;
    scanf("%f",&f);
    printf("f=%f\n",f);
    return 0;
}
