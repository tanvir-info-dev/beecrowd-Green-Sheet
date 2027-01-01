#include <stdio.h>
int main()
{
    int A,B,C;
    while(scanf("%d%d%d",&A,&B,&C)!=EOF){
        int c1=0,c0=0;
        A==1 ? c1++:c0++;
        B==1 ? c1++:c0++;
        C==1 ? c1++:c0++;
        if(c1==3 || c0==3){
            printf("*\n");
        }
        else if(c1==1){
            if(A==1){
                printf("A\n");
            }
            else if(B==1){
                printf("B\n");
            }
            else if(C==1){
                printf("C\n");
            }
        }
        else if(c0==1){
            if(A==0){
                printf("A\n");
            }
            else if(B==0){
                printf("B\n");
            }
            else if(C==0){
                printf("C\n");
            }
        }
    }

    return 0;
}