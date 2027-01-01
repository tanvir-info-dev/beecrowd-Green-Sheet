#include <stdio.h>
#include <math.h>
int main()
{
    while(1){
        int A,B,C;
        scanf("%d%d%d",&A,&B,&C);
        if(A==0 && B==0 && C==0){
            break;
        }
        long long int vol=A*B*C;
        int e=cbrt(vol);
        printf("%d\n",e);

    }

    return 0;
}