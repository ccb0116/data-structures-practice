#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}lnode;

LNode* init_node(LNode *&L){
    L = (LNode*)malloc(sizeof (LNode));
    L->next =NULL;
    return L;
}

void tail_insert(LNode *&L){
    LNode *p,*s=L;
    int num;
    scanf("%d",&num);
    while(num!=9999){
        p = (LNode*) malloc(sizeof (LNode));
        p->data =num;
        p->next=s->next;
        s->next=p;
        s=s->next;
        scanf("%d",&num);
    }
}

int find_pos_value(LNode* L,int pos){
    LNode *p=L;
    for (int i = 0; i < pos ; i++) {
        p = p->next;
    }
    return p->data;
}
void insert_pos_value(LNode* L,int pos,int value){
    LNode *p,*s=L;
    p =(LNode*) malloc(sizeof (LNode));
    p->data =value; //创好节点填入值

    for (int i = 0; i < pos-1 ; i++) {
        if(s->next== NULL){
            printf("pos is too big\n");
            return;
        }
        s=s->next;
    }
    p->next =s->next;
    s->next =p;
}

void del_position(LNode* L,int pos){

    LNode *p,*s=L;

    for (int i = 0; i < pos-1 ; i++) {
        if(s->next== NULL) {
            printf("pos is too big\n");
            return;
        }
        s = s->next;
    }
    p = s->next;
    s->next = p->next;
    free(p);
}

void PrintList(LNode* L)

{

    L = L->next;

    while (L != NULL)

    {

        printf("%3d", L->data);//打印当前结点数据

        L = L->next;//指向下一个结点

    }

    printf("\n");

}



int main() {
    int pos_value;
    LNode *L;
    init_node(L);
    tail_insert(L);
    pos_value = find_pos_value(L,2);
    insert_pos_value(L,2,99);
    printf("%d\n",pos_value);
    PrintList(L);
    del_position(L,4);
    PrintList(L);
    return 0;
}