#include <stdio.h>
#include <math.h>
int main()
{
    int A,B,C,D;
    scanf("%d%d%d%d",&A,&B,&C,&D);
    int min=abs((A+B)-(C+D));
    if(abs((A+C)-(B+D))<min){
        min=abs((A+C)-(B+D));
    }
    if(abs((A+D)-(B+C))<min){
        min=abs((A+D)-(B+C));
    }
    printf("%d\n",min);

    return 0;
}