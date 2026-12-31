#include <stdio.h>
#include <string.h>
int main()
{
    char s[100000];
    while(fgets(s,100000,stdin)!=NULL){
        int c=0;
        for(int i=0;i<strlen(s);i++){
            if(c%2==0 && ((s[i]>=97 && s[i]<=122) || (s[i]>=65 && s[i]<=90))){
                if(s[i]>=97 && s[i]<=122){
                    printf("%c",s[i]-32);
                }
                else{
                    printf("%c",s[i]);
                }
                c++;
            }
            else if(c%2!=0 && ((s[i]>=97 && s[i]<=122) || (s[i]>=65 && s[i]<=90))){
                if(s[i]>=65 && s[i]<=90){
                    printf("%c",s[i]+32);
                }
                else{
                    printf("%c",s[i]);
                }
                c++;
            }
            else{
                printf("%c",s[i]);
            }
        }
    }

    return 0;
}