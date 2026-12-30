#include <stdio.h>
int main()
{
    int N,Q;
    while(scanf("%d%d",&N,&Q)!=EOF){
        int a[N],p;
        for(int i=0;i<N;i++){
            scanf("%d",&a[i]);
        }
        for(int i=0;i<N-1;i++){
            for(int j=i+1;j<N;j++){
                if(a[j]>a[i]){
                    int temp;
                    temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
        while(Q--){
            scanf("%d",&p);
            printf("%d\n",a[p-1]);
        }
    }

    return 0;
}