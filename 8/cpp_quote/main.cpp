#include <stdio.h>
#include <stdlib.h>


void change(char *&p){
    p= (char*)malloc(100);
    fgets(p,100,stdin);
    return;
}

int main() {
    char *p;
    change(p);
    puts(p);

    return 0;
}
