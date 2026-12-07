#include <stdio.h>
//指针的偏移 就是对指针进行加减
#define N 5
int main() {

    int a[N]={1,2,3,4,5}; //数组内储存了数据的起始地址，a中储存的就是一个地址值 ，数组是构造数据类型
    int *p; //
    p=a; //这边不用*p 把数组a的地址开头存入p即可

    printf("%d\n",*p);
    int i;

    for (i=0;i<N;i++){
        //printf("%3d\n",a[i]);
        printf("%d\n",*(p+i)); //等价 a[i]
    }

    printf("\n-------------\n");

    p=&a[4]; //这里P不用取值 要的是把a[4]内的值放进p 在for 循环的时后 加减后取值

    for(i=0;i<N;i++){
        printf("%d\n",*(p-i));
    }
    return 0;
}
