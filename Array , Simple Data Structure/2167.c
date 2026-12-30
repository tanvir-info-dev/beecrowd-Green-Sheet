#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int a[N];
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    int check=a[0],f=0;
    for(int i=1;i<N;i++){
        if(a[i]<check){
            printf("%d\n",i+1);
            f=1;
            break;
        }
        check=a[i];
    }
    if(f==0){
        printf("0\n");
    }

    return 0;
}