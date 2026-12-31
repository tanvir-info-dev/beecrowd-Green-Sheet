#include <stdio.h>
#include <string.h>
int main()
{
    int C;
    scanf("%d",&C);
    while(C--){
        char s[100000];
        scanf("%s",&s);
        printf("%.2lf\n",strlen(s)*0.01);
    }

    return 0;
}