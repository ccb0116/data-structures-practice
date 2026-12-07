#include <stdio.h>

int main() {
    int a[100]={0};
    int i, get_elem;
    int count=0;

    scanf("%d",&get_elem);
//    scanf("%d",&a[i]);
    for(i=0;i<get_elem;i++){
        scanf("%d",&a[i]); // 要用for 一直扫 写前面只会扫一次 其他的数据拿不到
        if(a[i]==2){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}
