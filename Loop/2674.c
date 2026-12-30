    #include <stdio.h>
    int main()
    {
        int N;
        while(scanf("%d",&N)!=EOF){
            int f=0;
            for(int i=2;i*i<=N;i++){
                if(N%i==0){
                    f=1;
                    break;
                }
            }
            if(f==0 && N!=1){
                int ff=0;
                while(N!=0){
                    int r=N%10;
                    N=N/10;
                    if(r==1 || r==0){
                        ff=1;
                        continue;
                    }
                    for(int i=2;i*i<=r;i++){
                        if(r%i==0){
                            ff=1;
                            break;
                        }
                    }
                }
                if(ff==1){
                    printf("Primo\n");
                }
                else{
                    printf("Super\n");
                }
            }
            else{
                printf("Nada\n");
            }
        }

        return 0;
    }