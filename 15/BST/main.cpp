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
    while (scanf("%d", &i) == 1 && i != 0){
        BST_insert(p,i);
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
    printf("%d\n", p->data);
    in_order(p->rchild);
}

int main() {
    bi_node *p;
    init_BST(&p);
    in_order(p);
    free_BST(p);
    return 0;
}
