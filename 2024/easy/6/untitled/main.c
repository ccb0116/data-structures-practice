#include <stdio.h>

void print(int a[]){
    int i;
    for(i=0;i<10;i++){
        printf("%d\n",a[i]);
    }

}


int main() {

    int a[5]={1,2,3,4,5};
    print(a);
    return 0;
}
