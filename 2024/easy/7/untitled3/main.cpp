#include <stdio.h>
#include "stdlib.h"

char test(char &p);
    p=(char*)malloc(100);
    fgets(p,100,stdin);


int main() {
    char *p;
    test(p);
    printf("%s",*p);
    return 0;
}
