#include <stdio.h>

typedef struct student{
    int i;
    char arrc[20];
    char c;
}stu;

int main() {
    stu a={0};
    scanf("%d%s %c",&a.i,a.arrc,&a.c);
    printf("%d %s %c",a.i,a.arrc,a.c);

    return 0;
}
