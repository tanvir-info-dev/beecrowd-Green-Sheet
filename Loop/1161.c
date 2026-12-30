#include <stdio.h>
int main()
{
    int M,N;
    while(scanf("%d%d",&M,&N)!=EOF){
        if(M==0){M=1;}
        if(N==0){N=1;}
        long long sum,fm=1,fn=1;
        for(int i=1;i<=M;i++){
            fm=fm*i;
        }
        for(int i=1;i<=N;i++){
            fn=fn*i;
        }
        sum=fm+fn;
        printf("%lld\n",sum);
    }

    return 0;
}