#include <stdio.h>
#include <string.h>

int main(){

    char A[11],B[11],tmp;
    scanf("%s",A);
    scanf("%s",B);
    int len_A=strlen(A);
    int len_B=strlen(B);
    printf("%d %d\n",len_A,len_B);
    printf("%s%s\n",A,B);
    for (int i=0;i<1;i++){
        tmp=A[0];
        A[0]=B[0];
        B[0]=tmp;
    }
    printf("%s %s",A,B);
    return 0;
}