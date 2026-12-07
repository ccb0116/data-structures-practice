#include <iostream>
#define maxsize 10

typedef int elemtype;
typedef struct {
    elemtype data[maxsize];
    int len;
}sq_list;

bool insertelem(sq_list &l,int i ,elemtype a){
    if(i<1 || i>l.len){
        return false;
    }
    if (l.len == maxsize){
        return false;
    }
    for(int j=l.len;j>=i;j--){
        l.data[j]=l.data[j-1];
    }
    l.data[i-1]=a;
    l.len++;
    return true;
}

bool del_list(sq_list &l,int delpos){
    if(delpos<1 || delpos>l.len){
        printf("false");
        return false;
    }

    for(int j=delpos;j<=l.len;j++){
        l.data[j-1]=l.data[j];
    }
    l.len--;
    return true;
}


int main() {
    sq_list l;
    l.data[0]=1;
    l.data[1]=2;
    l.data[2]=3;
    l.len=3;

    bool ret;
    int i;
    scanf("%d",&i);
    ret = insertelem(l,2,i);

    if(ret){
        for (int k=0;k<l.len;k++){
            printf("%3d",l.data[k]);
        }
        printf("\n");
    }


    int delpos;
    scanf("%d",&delpos);

    ret =del_list(l,delpos);
    if(ret){
        for(int k=0;k<l.len;k++){
            printf("%3d",l.data[k]);
        }
    }

    return 0;
}
