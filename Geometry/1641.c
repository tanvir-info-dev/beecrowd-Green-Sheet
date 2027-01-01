#include <stdio.h>
#include <math.h>
int main()
{
    int c=1;
    while(1){
        int R,W,L;
        scanf("%d%d%d",&R,&W,&L);
        if(R==0){break;}
        int corner=pow(W,2)+pow(L,2),d=R*2;
        int ds=pow(d,2);
        if(corner<=ds){
            printf("Pizza %d fits on the table.\n",c);
        }
        else{
            printf("Pizza %d does not fits on the table.\n",c);
        }
        c++;
    }

    return 0;
}