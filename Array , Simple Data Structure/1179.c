#include <stdio.h>
int main()
{
    int par[5],impar[5];
    int n,pari=0,impari=0;
    for(int t=1;t<=15;t++){
        scanf("%d",&n);
        if(n%2==0){
            par[pari]=n;
            pari++;
        }
        else{
            impar[impari]=n;
            impari++;
        }
        if(pari==5){
            for(int i=0;i<5;i++){
                printf("par[%d] = %d\n",i,par[i]);
            }
            pari=0;
        }
        else if(impari==5){
            for(int i=0;i<5;i++){
                printf("impar[%d] = %d\n",i,impar[i]);
            }
            impari=0;
        }
        else if(t==15){
            for(int i=0;i<impari;i++){
                printf("impar[%d] = %d\n",i,impar[i]);
            }
            for(int i=0;i<pari;i++){
                printf("par[%d] = %d\n",i,par[i]);
            }
        }
    }

    return 0;
}