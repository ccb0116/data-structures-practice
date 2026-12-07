#include <stdio.h>
#include <stdlib.h>
typedef int element_data;

typedef struct bi_node{
    element_data data;
    struct bi_node *lchild,*rchild;
}bi_node;

bool BST_insert(bi_node **p,element_data q){
    bi_node *parent = nullptr;
    bi_node *current = *p;
    while (current != nullptr) {
        parent = current;
        if (q < current->data) {
            current = current->lchild;
        } else {
            current = current->rchild;
        }
    }
    bi_node  *s = (bi_node*) calloc(1,sizeof(bi_node));
    if(s == nullptr){
        return false;
    }
    s->data = q;
    if(parent == nullptr){
        *p = s;
    } else if (q < parent->data){
        parent->lchild = s;
    } else {
        parent->rchild = s;
    }
    return true;
    }

void init_BST(bi_node **p){
    int i;
    *p= nullptr;
    scanf("%d",&i);
    while (i!=0){
        BST_insert(p,i);
        scanf("%d",&i);
    }
}

void free_BST(bi_node *p){
    if (p == nullptr){
        return;
    }
    free_BST(p->lchild);
    free_BST(p->rchild);
    free(p);
}

void in_order(bi_node *p){
    if (p == nullptr){
        return;
    }
    in_order(p->lchild);
    printf("%d\n ", p->data);
    in_order(p->rchild);
}

//void init_BST(bi_node *p){
//    int i;
//    bi_node *s; //s指向新结点
//    scanf("%d",&i);
//    while (i!=0) {
//        p = (bi_node*) calloc(1,sizeof(bi_node));
//        p->data = i;
//        scanf("%d",&i);
//        if(i<p->data){
//            s = (bi_node*) calloc(1,sizeof (bi_node));
//            s->data=i;
//            p->lchild =s;
//        } else if(i>p->data){
//        }
//    }
//}


int main() {
    bi_node *p;
    init_BST(&p);
    in_order(p);
    free_BST(p);
    return 0;
}
