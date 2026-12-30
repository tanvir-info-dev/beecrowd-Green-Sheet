#include <stdio.h>
int main()
{
    int N,M,f=0;
    scanf("%d%d",&N,&M);
    int a[N][M];
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=1;i<N-1;i++){
        for(int j=0;j<M;j++){
            if(a[i][j]==42 && a[i][j-1]==7 && a[i][j+1]==7 && a[i-1][j]==7 && a[i-1][j-1]==7 && a[i-1][j+1]==7 && a[i+1][j]==7 && a[i+1][j-1] && a[i+1][j+1]==7){
                printf("%d %d\n",i+1,j+1);
                f=1;
                break;
            }
        }
    }
    if(f==0){printf("0 0\n");}

    return 0;
}