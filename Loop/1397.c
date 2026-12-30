#include <stdio.h>
int main()
{
    while(EOF){
        int N,A,B,p1=0,p2=0;
        scanf("%d",&N);
        if(N==0){
            break;
        }
        for(int i=1;i<=N;i++){
            scanf("%d%d",&A,&B);
            if(A==B){
                continue;
            }
            else if(A>B){
                p1++;
            }
            else{
                p2++;
            }
        }
        printf("%d %d\n",p1,p2);
    }

    return 0;
}