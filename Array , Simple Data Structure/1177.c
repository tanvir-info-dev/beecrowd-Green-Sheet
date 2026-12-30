#include <stdio.h>
int main()
{
    int T,n=0;
    scanf("%d",&T);
    int a[1000];
    for(int i=0;i<1000;i++){
        a[i]=n;
        n++;
        if(n==T){n=0;}
    }
    for(int i=0;i<1000;i++){
        printf("N[%d] = %d\n",i,a[i]);
    }

    return 0;
}