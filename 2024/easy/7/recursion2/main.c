#include <stdio.h>

int step(int n){

    if(1==n || 2==n){
        return n;
    }
    return step(n-1)+step(n-2); //return 的recursion 要记得写
}

int main() {
    int i;

    scanf("%d",&i);
    printf("%d\n", step(i));
    return 0;
}
