#include <stdio.h>
int main()
{
    int L,C,R1,R2;
    while(scanf("%d%d%d%d",&L,&C,&R1,&R2)){
        if(L==0 && C==0 && R1==0 && R2==0){
            break;
        }
        int l=R1*2+R2*2;
        if(l<L || l<C){
            printf("S\n");
        }
        else{
            printf("N\n");
        }
    }

    return 0;
}