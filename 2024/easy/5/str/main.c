#include <stdio.h>
#include <string.h>

int mystrlens(char c[]){  //什么时候要用void int? 这里有返回值用void会报错
    int i=0;
    while(c[i]){
        i++;
    }
    return i;
}

int main() {
    int len;
    char c[20];
    char d[100]="world";
    char e[100];
    gets(c);
    puts(c);

    len=strlen(c); //要用str系列，要使用string.h库函数  这是统计字符串长度
    //里面有\0 不会统计
    printf("len=%d\n",len);

    len= mystrlens(c);
    printf("my len=%d\n",len);


    strcat(c,d); //把d中的字符串拼接到c中
    puts(c);
    strcpy(e,c); //将右向左放
    puts(e);
    //strlen strcmp 可以放字符串常量 也可以放数组名
    //strcat strcpy 左边位置只能放数组名 "空间"要把数据放到空间

    printf("c?e= %d\n",strcmp(c,e)); // 等于返回0 大于返回正值 不一定是1 不同接口标准不同
    // 小于返回负值 -1同理
    printf("c?how= %d\n",strcmp(c,"how")); //比较不是看长短 是看ascii码 h=h e<o，因此how大

    return 0;
}
