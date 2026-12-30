#include <stdio.h>
int main()
{
    int K;
    scanf("%d",&K);
    int f[100000],flag=0,a[100000],j=0;
    f[0]=1;
    f[1]=1;
    for(int i=2;flag==0;i++){
        f[i]=f[i-1]+f[i-2];
        for(int k=f[i-1]+1;k<f[i];k++){
            a[j]=k;
            j++;
            if(j==K){
                printf("%d\n",a[j-1]);
                flag=1;
                break;
            }
        }
    }

    return 0;
}