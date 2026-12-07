#include <stdio.h>

void test(int *a,int **b){
    printf("before *a=%d\n",*a);
    *b=a;
    printf("a=%d *b=%d\n",a,*b);
}

int main() {

    int i=10;
    int *p =&i;

    int *q=NULL;

    test(p,&q);

    //p=q;

    //printf("p=%d ,*p=%d ,pp=%d, *pp=%d ,**pp=%d\n",p,*p,pp,*pp,**pp);
    printf("%d %d",*p,*q);
    return 0;
}
