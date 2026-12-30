#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        int x,y;
        scanf("%d%d",&x,&y);
        long long int area=(x*y)/2;
        printf("%lld cm2\n",area);
    }

    return 0;
}