#include <stdio.h>

int main(){
    
    int N;
    scanf("%d",&N);
    for (int i=1;i<=12;i++){
        printf("%d * ",N);
        printf("%d",i);
        printf(" = %d\n",N*i);
    }
    return 0;
}