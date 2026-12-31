#include <stdio.h>

int main(){
    
    int mx=0;
    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        int val;
        scanf("%d",&val);
        if (mx<val){
            mx=val;
        }
    }
    printf("%d",mx);
    return 0;
}