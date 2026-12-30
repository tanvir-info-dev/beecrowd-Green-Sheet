#include <stdio.h>
int main()
{
    double I=0.0,J=0.0;
    for(int i=1;i<=5;i++){
        if(I==0.0){
            printf("I=%.0lf J=%.0lf\n",I,J+1);
            printf("I=%.0lf J=%.0lf\n",I,J+2);
            printf("I=%.0lf J=%.0lf\n",I,J+3);
        }
        else{
            printf("I=%.1lf J=%.1lf\n",I,J+1);
            printf("I=%.1lf J=%.1lf\n",I,J+2);
            printf("I=%.1lf J=%.1lf\n",I,J+3);
        }
        I=I+0.2;
        J=J+0.2;
    }
    printf("I=%.0lf J=%.0lf\n",I,J+1);
    printf("I=%.0lf J=%.0lf\n",I,J+2);
    printf("I=%.0lf J=%.0lf\n",I,J+3);
    I=I+0.2;
    J=J+0.2;
    for(int i=1;i<=4;i++){
        if(I==0.0){
            printf("I=%.0lf J=%.0lf\n",I,J+1);
            printf("I=%.0lf J=%.0lf\n",I,J+2);
            printf("I=%.0lf J=%.0lf\n",I,J+3);
        }
        else{
            printf("I=%.1lf J=%.1lf\n",I,J+1);
            printf("I=%.1lf J=%.1lf\n",I,J+2);
            printf("I=%.1lf J=%.1lf\n",I,J+3);
        }
        I=I+0.2;
        J=J+0.2;
    }
    printf("I=%.0lf J=%.0lf\n",I,J+1);
    printf("I=%.0lf J=%.0lf\n",I,J+2);
    printf("I=%.0lf J=%.0lf\n",I,J+3);

    return 0;
}