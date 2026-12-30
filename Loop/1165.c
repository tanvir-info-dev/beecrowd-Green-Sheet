#include <stdio.h>
int main()
{
    int N,X;
    scanf("%d",&N);
    while(N--){
        int f=0;
        scanf("%d",&X);
        for(int i=2;i*i<=X;i++){
            if(X%i==0){
                f=1;
                break;
            }
        }
        if(f==1){
            printf("%d nao eh primo\n",X);
        }
        else{
            printf("%d eh primo\n",X);
        }
    }

    return 0;
}