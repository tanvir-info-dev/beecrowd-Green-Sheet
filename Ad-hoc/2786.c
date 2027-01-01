#include <stdio.h>
int main()
{
    int L,C;
    scanf("%d%d",&L,&C);
    int tiles1=(L*C)+((L-1)*(C-1)),tiles2=(L-1)*2+(C-1)*2;
    printf("%d\n%d\n",tiles1,tiles2);

    return 0;
}