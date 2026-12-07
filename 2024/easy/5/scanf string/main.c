#include <stdio.h>
//scanf 读取字符串操作，会自动往字符数组中放结束符
int main() {
    char c[10];
    char d[10];

    scanf("%s%s",c,d);
    printf("c=%s,d=%s",c,d);
//    char c[10];
//    scanf("%s",c); //字符数组名c中，存储了数组的起始地址，因此不需要取地址
//    printf("%s\n",c); //输入的数据进入c数组内 再取出 里面会存字符以及\n
//    //不能读到空格后的东西 字符串不会忽视空格
    return 0;
}
