#include <iostream>

#define maxsize 50 //定义macro 不检查

typedef int elemtype; //类型转换，会检查elem是不是int转换过去的

typedef struct {
    elemtype data[maxsize];
    int len; //顺序表长度
}SqList; //记得写别名跟指针别名

bool listinsert(SqList &l,int i,elemtype a){

    if(i<1 || i>l.len+1){
        return false;
    }
    if(l.len==maxsize){
        return false;
    }

    for(int j=l.len;j>=i;j--){  //j=i的时后要把i搬走 所以=要加上去
        l.data[j]=l.data[j-1];
    }
    l.data[i-1]=a; //数组下标从0
    l.len++;
    return true;
}

void print_list(SqList l){
    for(int i=0;i<=l.len-1;i++){ //长度跟数组下标的关系要注意
        printf("%3d",l.data[i]);
    }
    printf("\n");
}

int main() {
    SqList l;
    bool ret;
    l.data[0]=1;
    l.data[1]=2;
    l.data[2]=3;
    l.len = 3;
    ret = listinsert(l,1,66); //值传输给子函数 要记得把返回值接住
    if(ret){   //ret为1 真 进入if语句
        printf("success\n");
        print_list(l);
    }
    else{
        printf("fail\n");
    }




    return 0;
}
