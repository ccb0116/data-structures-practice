#include <stdio.h>
#include <stdlib.h>
typedef int elememt_data;

typedef struct bi_node{
    elememt_data data;
    struct bi_node *lchild,*rchild;
};



void inint_BST(bi_node *p){
    int i;
    bi_node *s; //s指向新结点
    scanf("%d",&i);
    while (i!=0) {
        p = (bi_node*) calloc(1,sizeof(bi_node));
        p->data = i;
        scanf("%d",&i);
        if(i<p->data){
            s = (bi_node*) calloc(1,sizeof (bi_node));
            s->data=i;
            p->lchild =s;
        } else if(i>p->data){

        }
    }


}
int main() {
    bi_node *p;
    inint_BST(p);



    return 0;
}
