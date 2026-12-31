
#include <stdio.h>
#include <string.h>

int main(){
    static char s[10000001];
    scanf("%s",s);
    int length=strlen(s);
    int freq[26]={0};
    for (int i=0;i<=length;i++){
        int val=s[i]-'a';
        freq[val]++;
    }

    for (int i=0;i<26;i++){
        if (freq[i]==0){
            continue;
        }
        else{
           printf("%c - %d\n",i+97,freq[i]);
        }
        
    }

    return 0;
}
