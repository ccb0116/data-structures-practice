#include <stdio.h>
//错题要再想一次
int main() {
    int a,b,c,d,count=0;

    for (a=1;a<=10;a++) {
        for (b=1;b<=20;b++) {
            for (c=1;c<=37;c++) {
                for (d=1;d<=37;d++) {
                    if ((10*a+5*b+2*c+d) == 100 && (a + b + c + d) == 40) {
                        count++;
                    }
                }
            }
        }
    }
    printf("%d\n",count);
    return 0;
}
