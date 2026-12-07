#include <stdio.h>

int main() {
    int i;
    int a,b;

    scanf("%d",&i);
    int c=i;
    while (i!=0){
        a=i%10;
        i=i/10;

        b=b*10+a;
    }
    if(b==c){
        printf("yes");
    } else{
        printf("no");
    }
    return 0;
}
