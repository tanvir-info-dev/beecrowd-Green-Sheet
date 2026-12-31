#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    for(int p=1; ;p++){
        scanf("%d",&N);
        if(N==0){break;}
        char a[100000];
        int index=0,len[10000];
        for(int i=0;i<N;i++){
            char s[100000];
            scanf("%s",s);
            len[i]=strlen(s);
            for(int i=index,j=0;j<strlen(s);i++,j++){
                a[i]=s[j];
            }
            index=strlen(s)+index;
            if(N==0){
                a[index]='\0';
            }
        }
        len[N]='\0';
        int mxlen=len[0],newindex=0;
        if(p>1){printf("\n");}
        for(int i=0;i<N;i++){
            if(len[i]>mxlen){mxlen=len[i];}
        }
        for(int i=0;i<N;i++){
            for(int j=len[i];j<mxlen;j++){
                printf(" ");
            }
            for(int j=newindex;j<len[i]+newindex;j++){
                printf("%c",a[j]);
            }
            newindex=len[i]+newindex;
            printf("\n");
        }
    }

    return 0;
}