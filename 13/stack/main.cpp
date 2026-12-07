#include <stdio.h>
#define Maxsize 5

typedef struct sqstack{
    int data[5];
    int top;
}sqstack;

typedef struct qunue{
    int data[Maxsize];
    int front,rear;
}sqqunue;


void init_stack(sqstack &s){
    s.top =-1;
}

void stack_push(sqstack &s,int i){
    s.top=s.top+1;
    s.data[s.top]=i;
}

void stack_pop(sqstack &s,int &i){
    i =s.data[s.top];
    s.top = s.top-1;
}

void init_qunue(sqqunue &q){
    q.front = q.rear =0;
}

bool qunue_entry(sqqunue &q,int i){
    if((q.rear+1)%Maxsize == q.front){
        return false;
    }
    q.data[q.rear] = i;
    q.rear =(q.rear+1)%Maxsize;
    return true;
}

bool qunue_deentry(sqqunue &q,int &i){
    if(q.rear==q.front){
        return false;
    }
    i =q.data[q.front];
    q.front=(q.front+1)%Maxsize;
    return true;
}


int main() {
    sqstack s;
    int num1,num2,num3,num4,num5;
    init_stack(s);
    scanf("%d%d%d",&num1,&num2,&num3);
    stack_push(s,num1);
    stack_push(s,num2);
    stack_push(s,num3);
    stack_pop(s,num1);
    stack_pop(s,num2);
    stack_pop(s,num3);
    printf("%2d%2d%2d\n",num1,num2,num3);

    sqqunue q;
    int ret;
    init_qunue(q);
    scanf("%d%d%d%d%d",&num1,&num2,&num3,&num4,&num5);
    qunue_entry(q,num1);
    qunue_entry(q,num2);
    qunue_entry(q,num3);
    qunue_entry(q,num4);
    ret = qunue_entry(q,num5);
    if(ret==0){
        printf("false\n");
    }

    qunue_deentry(q,num1);
    qunue_deentry(q,num2);
    qunue_deentry(q,num3);
    qunue_deentry(q,num4);
    printf("%2d%2d%2d%2d",num1,num2,num3,num4);




    return 0;
}
