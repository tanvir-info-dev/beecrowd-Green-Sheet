#include <stdio.h>
int main()
{
    char s[100000];
    while(scanf("%s",&s)!=EOF){
        int fre[200]={0};
        for(int i=0;i<strlen(s);i++){
            fre[s[i]]++;
        }
        int mx=fre[0],in=0;
        for(int i=0;i<200;i++){
            if(fre[i]==mx && i>in){
                mx=fre[i];
                in=i;
            }
            else if(fre[i]>mx){
                mx=fre[i];
                in=i;
            }
        }
        printf("%c\n",in);
    }

    return 0;
}