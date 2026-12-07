#include <stdio.h>
#include <stdlib.h>


typedef struct tree_node{
    char c;
    struct tree_node *left_child,*right_child;
};

typedef struct sup_node{
    tree_node *p;
    struct sup_node *s;
};



typedef struct link_array{
    tree_node *data;
    struct link_array *next;
}link_node;
typedef struct {
    link_array *front,*rear;
}link_queue;



void init_queue(link_queue &q){
    q.front= q.rear = (link_node*) malloc(sizeof (link_node)); //注意结构体
    q.front->next =NULL;
}

bool isEmpty (link_queue q){
    return q.front==q.rear;
}

void enQueue (link_queue &q,tree_node* p){
    link_node *s;
    s =(link_node*) malloc((sizeof (link_node)));
    s->next=NULL;
    s->data=p;
    q.rear->next=s;
    q.rear=s;
}

bool dequeue (link_queue &q,tree_node* &c){
    if(q.rear==q.front){
        return false;
    }
    link_node *s;
    s=q.front->next;
    c = s->data;
    q.front->next=s->next;
    if(q.rear==s){
        q.rear=q.front; //队列置为空
    }
    free(s);
    return true;
}



void  preorder(tree_node *root){
    if(root!=NULL) {
        printf("%c", root->c);
        preorder(root->left_child);
        preorder(root->right_child);
    }
}

void inorder(tree_node *root){
    if(root!=NULL){
        inorder(root->left_child);
        printf("%c",root->c);
        inorder(root->right_child);
    }
}

void postorder(tree_node *root){
    if(root!=NULL){
        postorder(root->left_child);
        postorder(root->right_child);
        printf("%c",root->c);
    }
}

void levelorder(tree_node *root){
    link_queue Q;
    init_queue(Q);
    tree_node *p;
    enQueue(Q,root);
    while (!(isEmpty(Q))){
        dequeue(Q,p);
        printf("%c",p->c);
        if(p->left_child!=NULL){
            enQueue(Q,p->left_child);
        }
        if(p->right_child!=NULL){
            enQueue(Q,p->right_child);
        }

    }


}

int main() {
    char char1;
    tree_node *root=NULL;
    tree_node *pnew;
    sup_node *s_front,*s_rear,*s_cur,*s_pnew;


    while (scanf("%c",&char1)){
        if(char1=='\n'){
            break;
        }
        pnew = (tree_node*) calloc(1 ,sizeof (tree_node));
        pnew->c = char1;
        s_pnew =(sup_node*) calloc(1,sizeof (sup_node));
        s_pnew->p =pnew;
        if(NULL==root){
            root=pnew;
            s_front=s_pnew;
            s_rear=s_pnew;
            s_cur=s_pnew;
            continue;
        } else{
            s_rear->s=s_pnew;
            s_rear=s_rear->s;
        }
        if(NULL == s_cur->p->left_child){
            s_cur->p->left_child = pnew;
        }else if(NULL == s_cur->p->right_child){
            s_cur->p->right_child = pnew;
            s_cur = s_cur->s;
        }
    }

//    preorder(root);
    inorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    levelorder(root);

    return 0;
}
