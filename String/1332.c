#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--){
        char s[100000];
        char one[10]="one";
        char two[10]="two";
        char three[10]="three";
        char four[10]="four";
        char five[10]="five";
        char six[10]="six";
        char seven[10]="seven";
        char eight[10]="eight";
        char nine[10]="nine";
        scanf("%s",s);
        int len=strlen(s),c1=0,c2=0,c3=0,mxc=0;
        // printf("%d\n",len);
        if(len==3){
            for(int i=0;i<3;i++){
                if(s[i]==one[i]){
                    c1++;
                }
                if(s[i]==two[i]){
                    c2++;
                }
                if(s[i]==six[i]){
                    c3++;
                }
            }
            if(c1>mxc){mxc=c1;}
            if(c2>mxc){mxc=c2;}
            if(c3>mxc){mxc=c3;}
            if(mxc==c1){printf("1\n");}
            else if(mxc==c2){printf("2\n");}
            else if(mxc==c3){printf("6\n");}
        }
        else if(len==4){
            for(int i=0;i<4;i++){
                if(s[i]==four[i]){
                    c1++;
                }
                if(s[i]==five[i]){
                    c2++;
                }
                if(s[i]==nine[i]){
                    c3++;
                }
            }
            if(c1>mxc){mxc=c1;}
            if(c2>mxc){mxc=c2;}
            if(c3>mxc){mxc=c3;}
            if(mxc==c1){printf("4\n");}
            else if(mxc==c2){printf("5\n");}
            else if(mxc==c3){printf("9\n");}
        }
        else if(len==5){
            for(int i=0;i<5;i++){
                if(s[i]==three[i]){
                    c1++;
                }
                if(s[i]==seven[i]){
                    c2++;
                }
                if(s[i]==eight[i]){
                    c3++;
                }
            }
            if(c1>mxc){mxc=c1;}
            if(c2>mxc){mxc=c2;}
            if(c3>mxc){mxc=c3;}
            if(mxc==c1){printf("3\n");}
            else if(mxc==c2){printf("7\n");}
            else if(mxc==c3){printf("8\n");}
        }
    }

    return 0;
}