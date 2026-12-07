#include <stdio.h>

int main() {
    int i,total;

    for (i=1,total=0;i<=100;i++){

        if(i%2==0){
            continue; //注意while内的问题 while趋近假的语句在里面 所以跳过的时后要在里面加进去
            //for 趋近假的语句在条件式内 直接continue没问题
        }
        total+=i; //total=total+i
        //printf("total= %d\n",total); total写这边 会把所有的值印出来 ，先印在进循环
    }
    printf("total= %d\n",total);
    return 0;
}