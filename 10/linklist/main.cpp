#include <stdio.h>

//顺序表的插入和删除

typedef struct {
    int i[10];
    int len;
}SqList;

bool insert_value(SqList &sqlist, int num){
//    if(pos > sqlist.len+1){
//        return false;
//    }
//这里没有pos OJ位置固定
    if(sqlist.len==10){
        return false;
    } else{
        int j;
        for (j = sqlist.len; j >=2 ;j-- ) {
            sqlist.i[j]=sqlist.i[j-1];
        }
        sqlist.i[j]=num;
        sqlist.len++;
        return true;
    }
}

bool delete_value(SqList &sqList,int pos){
    if(pos>sqList.len){
        return false;
    } else{
        int j;
        for (j = pos-1; j < sqList.len ; j++) {
            sqList.i[j]=sqList.i[j+1];
        }

        sqList.len--;
        return true;
    }


}


int main() {
    SqList SqL={0};
    int insert_num =0,j=0;
    int ret=0;
    SqL.i[0]=1;
    SqL.i[1]=2;
    SqL.i[2]=3;
    SqL.len=3;
    scanf("%d%d",&insert_num,&j);


    ret= insert_value(SqL,insert_num);

    if(ret){
        for (int k = 0; k <SqL.len ; k++) {
            printf("%3d",SqL.i[k]);
        }
        printf("\n");
    } else{
        printf("false");
    }

    ret= delete_value(SqL,j);

    if(ret){
        for (int k = 0; k <SqL.len ; k++) {
            printf("%3d",SqL.i[k]);
        }
        printf("\n");
    } else{
        printf("false");
    }

    return 0;
}
