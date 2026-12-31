#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        char s[100000];
        getchar();
        fgets(s,100000,stdin);
        int fre[10000]={0},c=0;
        for(int i=0;i<strlen(s);i++){
            fre[s[i]]=1;
        }
        for(int i=97;i<=122;i++){
            if(fre[i]==1){
                c++;
            }
        }
        if(c==26){printf("frase completa\n");}
        else if(c>=26/2){printf("frase quase completa\n");}
        else{printf("frase mal elaborada\n");}
    }

    return 0;
}