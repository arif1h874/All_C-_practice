#include <stdio.h>

int main(){
    
    int N;
    scanf("%d",&N);
    int l=N%10;
    int f=N/10;
    if (l%f==0 || f%l==0){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}