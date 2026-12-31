#include <stdio.h>
#include <string.h>
int main()
{
    int s[100000],ss[100000];
    while(scanf(" %[^\n] %[^\n] ",s,ss)!=EOF){
        int c[1000]={0};
        for(int i=0,j=0;i<strlen(s);i++){
            for(int j=0;j<strlen(ss);j++){
                if(s[i]==ss[j]){
                    for(int k=i,m=j;;k++,m++){
                        if(s[k]==ss[m]){
                            c[i]++;
                        }
                        else{
                            break;
                        }
                    }
                    i=i+c[i]-1;
                    break;
                }
            }
        }
        for(int i=0;i<1000;i++){
            if(c[i]!=0){
                printf("%d ",c[i]);
            }
        }
    }

    return 0;
}