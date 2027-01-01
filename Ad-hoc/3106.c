#include <stdio.h>
int main()
{
    int N,sum=0;
    scanf("%d",&N);
    while(N--){
        int S;
        scanf("%d",&S);
        int d=S/3;
        sum=sum+d;
    }
    printf("%d\n",sum*3);

    return 0;
}