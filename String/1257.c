#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        int L,sum=0;
        scanf("%d",&L);
        for(int i=0;i<L;i++){
            char s[100000];
            scanf(" %s",s);
            for(int j=0;j<strlen(s);j++){
                sum=(s[j]-'A')+i+j+sum;
            }
        }
        printf("%d\n",sum);
    }

    return 0;
}