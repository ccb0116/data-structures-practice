#include <stdio.h>
#define N 5
int main() {
    int a[N]={1,2,3,4,5};
    int *p=a; //数组名内存储了数组的起始地址 ，a就是一个地址 不需要再取地址
    //构造数据类型跟基础数据类型不一样 不能类比

    int i;
//    for(i=0;i<N;i++){
//        printf("%3d\n",a[i]);
//        printf("%d\n",*p+i); //合写a[i] 是等价的
//        printf("%d\n",*(p+i));
//    }

//    printf("%d",*p);
    for(i=0,p=&a[4];i<N;i++){
        printf("%3d",*(p-i));
    }
    return 0;
}
