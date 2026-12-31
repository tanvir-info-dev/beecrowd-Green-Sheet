#include <stdio.h>
int main()
{
    int R,L;
    scanf("%d%d",&R,&L);
    double vol=(4/3.0)*3.1415*R*R*R;
    int n=L/vol;
    printf("%d\n",n);

    return 0;
}