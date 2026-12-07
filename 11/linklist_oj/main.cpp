#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode,*link_list;


LNode* init_node(){
    LNode *L;
    L = (LNode*)malloc(sizeof(LNode));
    if(L==NULL){
        printf("malloc false");
        return NULL;
    } else{
        L->next = NULL;
        return L;
    }
}

void head_insert(LNode *&L, int num){
    LNode *p;
    p= (LNode*)malloc(sizeof (LNode));
    p->data =num;
    p->next=L->next;
    L->next=p;
}

void tail_insert(LNode *S, LNode *&S_tail, int num){
    LNode *p;
    p = (LNode*)malloc(sizeof (LNode));
    p->data =num;
    p->next=S_tail->next;
    S_tail->next=p;
    S_tail =p;
}

//void printlist(LNode* L){
//    while (L->next){
//        printf("%d ",L->next->data);
//        L=L->next;
//    }
//    printf("\n");
//}

void printlist(link_list L)

{

    L=L->next;

    while(L!=NULL)

    {

        printf("%d",L->data);//打印当前结点数据

        L=L->next;//指向下一个结点

        if(L!=NULL)

        {

            printf(" ");

        }

    }

    printf("\n");

}
int main() {
    LNode *L,*S,*S_tail;
    int num1,num2;
    L= init_node();
    if (L){
        scanf("%d",&num1);
        while(num1!=9999){
            head_insert(L,num1);
            scanf("%d",&num1);
        }
        printlist(L);
    }
    S= init_node();
    S_tail =S;
    if(S){
        scanf("%d",&num2);
        while(num2!=9999){
            tail_insert(S,S_tail,num2);
            scanf("%d",&num2);
        }
        printlist(S);
    }
    return 0;
}
