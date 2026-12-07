#include <stdio.h>

int main() {
    int i,input,total;

    scanf("%d",&input);
    for(i=1,total=1;i<=input;i++){
        total=total*i;
    }
    printf("%d\n",total);
    return 0;
}
