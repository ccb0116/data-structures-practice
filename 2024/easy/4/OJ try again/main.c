#include <stdio.h>

int main() {
    int a,b,c,d,count=0;
    for(a=1;a<=10;a++){ //for 中间是分号 要小心再小心
        for(b=1;b<=20;b++){
            for(c=1;c<=40;c++){
                for(d=1;d<=40;d++){
                    if ((a+b+c+d)==40 && (10*a+5*b+2*c+d)==100){
                        count++;
                    }
                }
            }
        }
    }
    printf("%d\n",count);
    return 0;
}
