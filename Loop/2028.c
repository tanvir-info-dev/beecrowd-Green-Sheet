#include <stdio.h>
int main()
{
    int N,caso=1;
    while(scanf("%d",&N)!=EOF){
        int num=0;
        for(int i=1;i<=N;i++){
            num=num+i;
        }
        if(N==0){
            printf("Caso %d: %d numero\n",caso,num+1);
            printf("0\n");
        }
        else{
            printf("Caso %d: %d numeros\n",caso,num+1);
            printf("0");
            for(int i=1;i<=N;i++){
                for(int j=1;j<=i;j++){
                    printf(" %d",i);
                }
            }
            printf("\n");
        }
        caso++;
        printf("\n");
    }

    return 0;
}