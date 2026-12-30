#include <stdio.h>
#include <limits.h>
int main()
{
    int N,T,min=INT_MAX,mini=1;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        scanf("%d",&T);
        if(T<min){
            min=T;
            mini=i;
        }
    }
    printf("%d\n",mini);

    return 0;
}