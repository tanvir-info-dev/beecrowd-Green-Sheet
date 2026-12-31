#include <stdio.h>
#include <string.h>
int main()
{
    char s[100000],n[100000];
    while(scanf("%s %s",s,n)!=EOF){
        char ups[100000];
        int d,c=0;
        if(strlen(s)%3==0){
            d=strlen(s)/3-1;
        }
        else if(strlen(s)%3>0){
            d=strlen(s)/3;
        }
        for(int i=strlen(s)+d+1,j=strlen(s);j>=0;){
            if(c%4==0 && c!=0){
                ups[i]=',';
                i--;
                c++;
                continue;
            }
            ups[i]=s[j];
            c++;
            i--;
            j--;
        }
        ups[0]='$';
        ups[strlen(s)+d+1]='.';
        if(strlen(n)<=1){
            ups[strlen(s)+d+2]='0';
            ups[strlen(s)+d+3]=n[0];
            ups[strlen(s)+d+4]='\0';
        }
        else{
            ups[strlen(s)+d+2]=n[0];
            ups[strlen(s)+d+3]=n[1];
            ups[strlen(s)+d+4]='\0';
        }
        printf("%s\n",ups);

    }

    return 0;
}