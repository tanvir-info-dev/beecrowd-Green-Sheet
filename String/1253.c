#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        char s[100000];
        int x;
        scanf(" %s",s);
        scanf("%d",&x);
        for(int i=0;i<strlen(s);i++){
            if(s[i]-x<65){
                printf("%c",s[i]-x+26);
            }
            else{
                printf("%c",s[i]-x);
            }
        }
        printf("\n");
    }

    return 0;
}