#include <stdio.h>

int main() {

    int i=1,total=0;
    while (i<=100){ //不加分号 加了会死循环
        total=total+i;
        i++; //等价i+=1 让while趋近于假的操作
    }
    printf("%d\n",total);
    return 0;
}
