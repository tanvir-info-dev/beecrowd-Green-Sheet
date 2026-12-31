#include <stdio.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=0){
        // printf("Test");
        int a[N][N],c=1,rc1=0,rc2=N-1;
        while(rc2>rc1){
            for(int i=rc1;i<=rc2;i++){
                for(int j=rc1;j<=rc2;j++){
                    if(i==rc1 || i==rc2 || j==rc1 || j==rc2){
                    a[i][j]=c;
                    }
                }
            }
            rc1++;
            rc2--;
            c++;
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}