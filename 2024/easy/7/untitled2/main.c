#include <stdio.h>
struct student{
    int num;
    char name[20];
    char sex;
};
int main() {
    struct student a;
    scanf("%d %s %c",&a.num,a.name,&a.sex);
    printf("%d %s %c",a.num,a.name,a.sex);
    return 0;
}
