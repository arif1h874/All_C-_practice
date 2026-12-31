#include <stdio.h>

int main(){
    
    int N;
    scanf("%d",&N);
    int cnt=0;
    for (int i=1;i<=N;i++){
        if (i%2==0){
            printf("%d\n",i);
            cnt=1;
        }
    }
    if (cnt==0){
        printf("%d",-1);
    }
    
    return 0;
}