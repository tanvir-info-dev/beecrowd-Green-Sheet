#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF){
        char m[n];
        int sum=0;
        scanf(" %s",m);
        for(int i=0;i<strlen(m);i++){
            sum=sum+m[i]-48;
        }
        printf("%d",sum);
        sum%3==0 ? printf(" sim\n") : printf(" nao\n");
    }

    return 0;
}