#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        char s[100000],ss[100000];
        scanf("%s %s",s,ss);
        int i=0,j=0,k=0,len=strlen(s)+strlen(ss);
        char a[len];
        while(1){
            if(k==len){
                break;
            }
            if(k%2==0 && s[i]!='\0' || ss[j]=='\0'){
                a[k]=s[i];
                i++;
                k++;
            }
            else{
                a[k]=ss[j];
                j++;
                k++;
            }
        }
        a[len]='\0';
        printf("%s\n",a);
    }

    return 0;
}