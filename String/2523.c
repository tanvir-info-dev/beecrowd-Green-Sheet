#include <stdio.h>
int main()
{
    char s[100000];
    int N,I;
    while(scanf("%s %d",s,&N)!=EOF){
        while(N--){
            scanf("%d",&I);
            printf("%c",s[I-1]);
        }
        printf("\n");
    }

    return 0;
}