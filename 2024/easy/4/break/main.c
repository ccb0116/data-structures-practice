#include <stdio.h>

int main() {
    int i,total;

    for (i=1,total=0;i<=100;i++){

        if(total>2100){
            break; //i=66 注意66没有加入total 算到i=65
        }
        total+=i; //total=total+i
        //printf("total= %d\n",total); total写这边 会把所有的值印出来 ，先印在进循环
    }
    printf("total=%d i=%d\n",total,i);
    return 0;
}