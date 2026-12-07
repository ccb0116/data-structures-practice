#include <stdio.h>

int main() {

    char c[20] ;

    gets(c); //gets中放入我们的字符数组名即可
    //gets 会把\n前面的数据都读走 ,遇到\n后部惠存储\n会存'\0'
    puts(c); //跟printf效果是一样的 会给你加个\n ; puts内放的参数只能是字符数组名
    //printf("%s\n", c);
    return 0;
}
