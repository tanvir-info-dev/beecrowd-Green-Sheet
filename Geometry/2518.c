#include <stdio.h>
#include <math.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=EOF){
        int H,C,L;
        scanf("%d%d%d",&H,&C,&L);
        double w=sqrt(pow(H,2)+pow(C,2));
        double area=w*N*(double)L;
        printf("%.4lf\n",area/10000.00);
    }

    return 0;
}