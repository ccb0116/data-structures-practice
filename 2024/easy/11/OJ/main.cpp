#include <iostream>
#include <stdlib.h>

typedef  int elemtype;
typedef struct LNode{
    elemtype data;
    struct LNode *next;
}LNode,*LinkList;

void head_insert(LinkList &l){
    int a;

    LinkList s;
    scanf("%d",&a);
    while (a!=9999) {
        s = (LinkList) malloc(sizeof(LNode));
        s->next = l->next;
        s->data = a;
        l->next = s;
        scanf("%d",&a);
    }
}

void tail_insert(LinkList &l){
    int a;
    LinkList s,r;
    r=l;
    scanf("%d",&a);
    while (a!=9999){
        s = (LinkList)malloc(sizeof (LNode));
        s->data=a;
        s->next=r->next;
        r->next=s;
        r=s;
        scanf("%d",&a);

    }

}

LinkList find_elem(LinkList l,int i){
    if(i==0){
        return l;
    }
    if(i<1){
        return NULL;
    }
    for(int j=1;j<=i;j++){
        l=l->next;
    }
    return l;
}

void insert_data(LinkList &l,int i,int j){
    LinkList s,r;
    s = (LinkList)malloc(sizeof (LNode));
    s->data=99;

    r = find_elem(l,i-1);
    s->next=r->next;
    r->next=s;

}

void delete_data(LinkList l,int i){
    LinkList s,r;
    s = find_elem(l,i-1);
    r = s->next; //准备free
    s->next = r->next;
    free(r);

}

void PrintList(LinkList L)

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
    LinkList l,r;
    l = (LinkList)malloc(sizeof (LNode));
    l->next =NULL;

    //head_insert(l);
    //PrintList(l);
    //l = (LinkList)malloc(sizeof (LNode));
    //l->next =NULL;
    tail_insert(l);
    int i;
    r= find_elem(l,2);
    printf("%d\n",r->data);

    insert_data(l,2,99);
    PrintList(l);
    delete_data(l,4);
    PrintList(l);

    return 0;
}
