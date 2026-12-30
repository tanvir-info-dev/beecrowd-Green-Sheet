#include <stdio.h>
int main()
{
    int a[20];
    for(int i=0;i<20;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0,j=19;i<j;i++,j--){
        int temp;
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
    for(int i=0;i<20;i++){
        printf("N[%d] = %d\n",i,a[i]);
    }

    return 0;
}