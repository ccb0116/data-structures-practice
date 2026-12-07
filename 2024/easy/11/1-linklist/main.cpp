#include <iostream>
//头插法
typedef int elem_type;
typedef struct LNode{
    elem_type data;
    struct LNode *next;
}LNode,*linklist;

linklist locateElem(linklist p, elem_type value) {
    while (p!= NULL) {
        if (p->data == value) {
            return p;
        }
        p = p->next;
    }
    return NULL;
}//豆包写的



void head_insert(linklist &p){  //把链表传进来，不是传节点，传节点只会有一个点 要把整个表传进来要用链表指针

    linklist s;
    int a;
    scanf("%d",&a);

    while(a!=9999){
        s = (linklist)malloc(sizeof (LNode));
        s->data = a;
        s->next=p->next;
        p->next=s;

        scanf("%d",&a);

    }
}

void tail_insert(linklist &p){
    linklist s,r;
    r = p;
    int a;
    scanf("%d",&a);
    while (a!=9999) {
        s = (linklist) malloc(sizeof(LNode));
        s->next = r->next;
        s->data = a;
        r->next = s;
        r = s;
        scanf("%d",&a);
    }
}

linklist getelem (linklist p,int i){
    if (i<1 || p==NULL){
        return NULL;
    }

    for(int j=1;j<=i;j++){
        p = p->next;
    }
    return p;
}

void print_linklist(linklist p){

    p = p->next;
    while (p!= NULL){
        printf("%3d",p->data);
        p = p->next;
    }
}

//链表头插法
int main() {
    linklist p;
    linklist a;

    p= (linklist)malloc(sizeof (LNode));
    p->next = NULL;

    //head_insert(p);
    tail_insert(p);
    a = getelem(p,0);
    if (a!=NULL) {
        printf("%d\n", a->data);
    } else printf("fail\n");



    print_linklist(p);

    return 0;
}
