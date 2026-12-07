#include <stdio.h>

//指针与一维数组的传递
//数组名内存储的是数组的起始地址，函数调用是值传递，因为是值传递所以他只会有8个Byte
//所以传递的是指针值，所以形参这边只会有指针变量，无法传递数组类型 所以子函数(void)内仍需写一次数组类型
void change (char *d){      //数组内形参只会有指针变量 这边写*d 和d[] 是等价的
*d='H';
d[1]='E';
*(d+2)='L';
}

int main() {

    char c[10]="hello";
    change(c);


    puts(c);
    return 0;
}
