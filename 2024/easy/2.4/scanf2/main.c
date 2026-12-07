#include <stdio.h>

int main() {
    int i,ret;
    float f;
    char c;

    //ret是scanf匹配成功个数 可以辅助调试
    ret= scanf("%d %c%f",&i,&c,&f); //在输入%c之前放个空格 就可以避免麻烦 要注意
    printf("%d %c %5.2f\n",i,c,f);
    printf("ret=%d\n",ret);
    return 0;
}
