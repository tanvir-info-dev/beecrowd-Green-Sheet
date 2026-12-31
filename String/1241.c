#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        char A[100000],B[100000];
        scanf("%s %s",A,B);
        int lenA=strlen(A),lenB=strlen(B),f=0;
        if(lenB<=lenA){
            for(int i=lenA-1,j=lenB-1;j>=0;i--,j--){
                if(A[i]!=B[j]){f=1;}
            }
            f==1 ? printf("nao encaixa\n") : printf("encaixa\n");
        }
        else{
            printf("nao encaixa\n");
        }
    }

    return 0;
}