#include <stdio.h>

int main() {
    int a[100]={0};
    int i=0,get_elem;
    int count=0;

    scanf("%d",&get_elem);
    for(i=0;i<(get_elem);i++){
        scanf("%d",&a[i]);
        if(a[i]==2){
            count++;
        }
    }

    printf("%d\n",count);
    return 0;
}
