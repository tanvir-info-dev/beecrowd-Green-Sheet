#include <stdio.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=EOF){
        int a[N][N];
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                if(i==j && i+j==N-1){
                    a[i][j]=2;
                }
                else if(i==j){
                    a[i][j]=1;
                }
                else if(i+j==N-1){
                    a[i][j]=2;
                }
                else{
                    a[i][j]=3;
                }
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                printf("%d",a[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}