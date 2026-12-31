#include <stdio.h>
int main()
{
    char A[105],B[105],C[105];
    scanf("%[^\n]",A);
    scanf(" %[^\n]",B);
    scanf(" %[^\n]",C);
    printf("%s%s%s\n",A,B,C);
    printf("%s%s%s\n",B,C,A);
    printf("%s%s%s\n",C,A,B);
    printf("%.10s%.10s%.10s\n",A,B,C);

    return 0;
}