#include <stdio.h>

//输出字符串乱码实，要去查看字符串数组是否储存了结束符 \n
int main() {
    //char c[6]="hello";//5会访问越界 里面有个\n 所以要用6
    char d[6]={'h', 'e', 'l', 'l', 'o'}; //5没有/n 会有乱码 两种写法都会乱码
    //printf("%s\n",c); //%s内有一个循环，会一直读取到\n为止
    printf("%s\n",d);
    return 0;
}
