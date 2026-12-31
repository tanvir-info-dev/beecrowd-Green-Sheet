#include <stdio.h>
#include <string.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N--){
        char V[100000];
        int led=0;
        scanf("%s",&V);
        for(int i=0;i<strlen(V);i++){
            if(V[i]=='0'){
                led+=6;
            }
            else if(V[i]=='1'){
                led+=2;
            }
            else if(V[i]=='2'){
                led+=5;
            }
            else if(V[i]=='3'){
                led+=5;
            }
            else if(V[i]=='4'){
                led+=4;
            }
            else if(V[i]=='5'){
                led+=5;
            }
            else if(V[i]=='6'){
                led+=6;
            }
            else if(V[i]=='7'){
                led+=3;
            }
            else if(V[i]=='8'){
                led+=7;
            }
            else if(V[i]=='9'){
                led+=6;
            }
        }
        printf("%d leds\n",led);
    }

    return 0;
}