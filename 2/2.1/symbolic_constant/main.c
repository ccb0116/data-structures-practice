#include <stdio.h>

int walk_stair(int i){
    if(1==i || 2==i){
        return i;
    }
    return walk_stair(i-1)+ walk_stair(i-2);

}


int main() {
    int i;
    scanf("%d",&i);
    printf("%d\n",walk_stair(i));
    return 0;
}
