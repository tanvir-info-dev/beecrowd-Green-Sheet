#include <stdio.h>
int main()
{
    int C;
    scanf("%d",&C);
    while(C--){
        int N;
        scanf("%d",&N);
        (N%2==0) ? printf("0\n") : printf("1\n");
    }

    return 0;
}