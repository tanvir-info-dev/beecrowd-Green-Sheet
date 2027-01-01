#include <stdio.h>
int main()
{
    int Ca,Ba,Pa,Cr,Br,Pr,sum=0;
    scanf("%d%d%d%d%d%d",&Ca,&Ba,&Pa,&Cr,&Br,&Pr);
    if(Cr>Ca){
        sum=sum+(Cr-Ca);
    }
    if(Br>Ba){
        sum=sum+(Br-Ba);
    }
    if(Pr>Pa){
        sum=sum+(Pr-Pa);
    }
    printf("%d\n",sum);

    return 0;
}