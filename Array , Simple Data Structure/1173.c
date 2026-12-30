#include <stdio.h>
int main()
{
    int V;
    scanf("%d",&V);
    int N[10];
    for(int i=0;i<10;i++){
        N[i]=V;
        V*=2;
    }
    for(int i=0;i<10;i++){
        printf("N[%d] = %d\n",i,N[i]);
    }

    return 0;
}