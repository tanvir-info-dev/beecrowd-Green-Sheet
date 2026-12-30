#include <stdio.h>
int main()
{
    int C;
    char T;
    scanf("%d",&C);
    scanf(" %c",&T);
    double a[12][12],sum=0.0;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            scanf("%lf",&a[i][j]);
            if(j==C){
                sum=sum+a[i][j];
            }
        }
    }
    if(T=='S'){
        printf("%.1lf\n",sum);
    }
    else{
        printf("%.1lf\n",sum/12.0);
    }

    return 0;
}