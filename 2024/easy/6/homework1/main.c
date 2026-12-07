#include <stdio.h>
 int change(int j) {
    j = j / 2;
     return  j;
}

int main() {
    int i;
    int *p=&i;
    scanf("%d",&i);
//    *p=change(i);
    *p=change(i);
    printf("%d",i);

    return 0;
}
