#include <stdio.h>
#include <string.h>
int main()
{
    char s[100000];
    while(scanf(" %[^\n]",s)!=EOF){
        char cpys[100000];
        int c=0;
        for(int i=0,j=0;i<strlen(s);){
            if(s[i]==' ' && s[i+1]==','){
                cpys[j]=s[i+1];
                j++;
                i+=2;
                c++;
                continue;
            }
            if(s[i]==' ' && s[i+1]=='.'){
                cpys[j]=s[i+1];
                j++;
                i+=2;
                c++;
                continue;
            }
            cpys[j]=s[i];
            i++;
            j++;
        }
        cpys[strlen(s)-c]='\0';
        printf("%s\n",cpys);
    }

    return 0;
}