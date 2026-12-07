#include <stdio.h>
#include <stdlib.h>

typedef struct bi_node{
    int data;
    bi_node *lchild,*rchild;
};

bool insert_BST (bi_node **p, int i) {
    bi_node *s = (bi_node *) malloc(sizeof(bi_node));
    if (s == nullptr) {
        return false; // 申請空間失敗
    }
    s->data = i;
    s->lchild = nullptr;
    s->rchild = nullptr;  // 節點初始化

    if (*p == nullptr) {
        *p = s;
        return true; //傳空樹進來，新節點為樹根
    }
    bi_node *current = *p;

    while (true) {
        if (i < current->data) {
            if (current->lchild == nullptr) {
                current->lchild = s;       // 左邊是空的，直接接上
                return true;
            }
            current = current->lchild;     // 左邊已有結點，往左走
        } else {
            if (current->rchild == nullptr) {
                current->rchild = s;       // 右邊是空的，直接接上
                return true;
            }
            current = current->rchild;     // 右邊已有結點，往右走
        }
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



bool init_BST(bi_node **p){ //傳*p的地址過來，要用**p接
    int i;
    *p = nullptr;
    //scanf("%d",&i);
    while (scanf("%d",&i) ==1 && i!=0){ // 成功寫入並且寫入值不為0，進入while迴圈
        insert_BST(p,i); //傳 insert_BST(*p,i)，*p會傳成 nullptr
    }
}

int main() {
    bi_node *p;
    init_BST(&p);
    in_order(p);
    free_BST(p);
    return 0;
}
