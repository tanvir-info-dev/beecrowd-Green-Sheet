#include <stdio.h>
#include <limits.h>
int main()
{
    int N;
    while(scanf("%d",&N)){
        if(N==0){break;}
        int a[N],mx=INT_MIN,mx2=INT_MIN;
        for(int i=0;i<N;i++){
            scanf("%d",&a[i]);
            if(a[i]>mx){mx=a[i];}
        }
        for(int i=0;i<N;i++){
            if(a[i]>mx2 && a[i]!=mx){mx2=a[i];}
        }
        for(int i=0;i<N;i++){
            if(a[i]==mx2){
                printf("%d\n",i+1);
                break;
            }
        }
    }

    return 0;
}