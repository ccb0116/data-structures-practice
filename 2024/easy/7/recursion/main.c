#include <stdio.h>

int f(int n){

    if(1==n){
        return 1;
    }

    return n*f(n-1); //n*(n-1)!
}

int main() {
    int i;

    scanf("%d",&i);
//    f(i);
    printf("f(%d) is %d",i,f(i));
    return 0;
}
