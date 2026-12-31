#include <stdio.h>
#include <string.h>
int main()
{
    char s[100000];
    while(fgets(s,100000,stdin)!=NULL){
        if(s[0]=='\0'){
            printf("\n");
            continue;
        }
        int fre[10000]={0},f=0;
        for(int i=0;i<strlen(s);i++){
            fre[s[i]]=1;
        }
        for(int i=97;i<=122;){
            if(fre[i]==1){
                int j;
                for(j=i;fre[j]!=0;j++){
                }
                if(f!=0){
                    printf(", ");
                }
                f=1;
                printf("%c:%c",i,j-1);
                i=j+1;
                continue;
            }
            i++;
        }
        printf("\n");
    }

    return 0;
}