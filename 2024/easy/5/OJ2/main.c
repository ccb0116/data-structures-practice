#include <stdio.h>
#include <string.h>


int main() {
    char c[100]={0};
    char d[100]={0};
    int i,j;

    gets(c);

    for(i=0,j=strlen(c)-1;i<=strlen(c);i++,j--){ //注意 -1跟j--
        d[j]=c[i];
        d[i]=c[j];
    }


  //  puts(d);



  // printf("%d\n",strcmp(c,d));

    int result = strcmp(c, d);

    if (result < 0)

    {

        printf("%d\n",-1);

    }

    else if (result > 0)

    {

        printf("%d\n", 1);

    }

    else {

        printf("%d\n", 0);

    }

    return 0;
}
