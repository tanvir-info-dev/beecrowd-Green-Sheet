#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        double X;
        scanf("%lf",&X);
        int c=0;
        while(X>1.00){
            X=X/2;
            c++;
        }
        printf("%d dias\n",c);
    }

    return 0;
}