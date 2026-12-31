#include <stdio.h>
#include <string.h>
int main()
{
    char N1[100000],N2[100000];
    int num=1;
    while(scanf(" %s %s",N1,N2)!=EOF){
        int c=0,index;
        for(int i=0;i<strlen(N2);){
            if(N2[i]==N1[0]){
                int f=0;
                for(int j=i,k=0;k<strlen(N1);j++,k++){
                    if(N2[j]!=N1[k]){
                        f=1;
                        break;
                    }
                }
                if(f==0){
                    c++;
                    index=i;
                    i=i+strlen(N1);
                }
                else{
                    i++;
                }
            }
            else{i++;}
        }
        if(c==0){
            printf("Caso #%d:\n",num);
            printf("Nao existe subsequencia\n");
        }
        else{
            printf("Caso #%d:\n",num);
            printf("Qtd.Subsequencias: %d\n",c);
            printf("Pos: %d\n",index+1);
        }
        printf("\n");
        num++;
    }

    return 0;
}