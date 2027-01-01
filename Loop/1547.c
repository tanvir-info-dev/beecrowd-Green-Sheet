#include <stdio.h>
#include <math.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        int QT,S,f=0;
        scanf("%d%d",&QT,&S);
        int a[QT];
        for(int i=0;i<QT;i++){
            scanf("%d",&a[i]);
            if(a[i]==S && f==0){
                printf("%d\n",i+1);
                f=1;
            }
        }
        if(f==0){
            int min=abs(a[0]-S),min_in=0;
            for(int i=1;i<QT;i++){
                if(abs(a[i]-S)<min){
                    min=abs(a[i]-S);
                    min_in=i;
                }
            }
            printf("%d\n",min_in+1);
        }
    }

    return 0;
}