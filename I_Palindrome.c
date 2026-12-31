#include <stdio.h>
#include <string.h>

int main(){

    char s[1001],S[1001];
    scanf("%s",s);
    int n=strlen(s);
    int same=0;

    for (int i=n-1,j=0;i>=0;i--,j++){
        S[j]=s[i];
    }

    for (int i=0;i<n;i++){
        if (s[i] != S[i]){
            same=1;
            break;
        }
    }

    if (same==0){
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}