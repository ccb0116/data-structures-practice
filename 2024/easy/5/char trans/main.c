#include <stdio.h>

int main() {
    int i ;
    char c[5]="how";
    while (c[i]){
        printf("%c\n",c[i]); //会读到/n跳一格
        i++;
    }
    return 0;
}
