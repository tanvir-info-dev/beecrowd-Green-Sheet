#include <stdio.h>
#include <math.h>
int main()
{
    while(1){
        int X1,Y1,X2,Y2,step;
        scanf("%d%d%d%d",&X1,&Y1,&X2,&Y2);
        if(X1==0 && Y1==0 && X2==0 && Y2==0){
            break;
        }
        if(X1==X2 && Y1==Y2){
            step=0;
        }
        else if(X1==X2){
            step=1;
        }
        else if(Y1==Y2){
            step=1;
        }
        else if(abs(X1-X2)==abs(Y1-Y2)){
            step=1;
        }
        else if(abs(X1-X2)!=abs(Y1-Y2)){
            step=2;
        }
        printf("%d\n",step);
    }

    return 0;
}