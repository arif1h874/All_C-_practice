// #include <stdio.h>

// int main(){

//     int n;
//     scanf("%lld ",&n);
//     int arr[n];
//     for (long long int i=0;i<n;i++){
//         scanf("%lld",&arr[i]);
//     }


//     int cnt2=0,cnt3=0;
//     for (long long int i=0;i<n;i++){
//         if (arr[i]%2==0 ){
//             cnt2++;
//         }
//         else if(arr[i]%3==0 && arr[i]%2 !=0){
//             cnt3++;
//         }
//     }
//     printf("%d %d",cnt2,cnt3);
//     return 0;
// }

#include <stdio.h>
#include <string.h>

int main(){

    /*char s[100001];
    scanf("%s",s);
    int len=strlen(s);
    int cnt=0;
    for (int i=0;i<len;i++){
        if (s[i] !='a' && s[i] !='e' && s[i] !='i' && s[i] !='o' && s[i] !='u'){
            cnt++;
        }
    }
    printf("%d",cnt);*/
    int t;
    scanf("%d",&t);
    while(t--){
        char s[10001];
        scanf("%s",s);
        int len=strlen(s);
        int c=0,sm=0,d=0;
        for (int i=0;i<len;i++){
            if (s[i]>='A' && s[i]<='Z'){
                c++;
            }
            else if(s[i]>='a' && s[i]<='z'){
                sm++;
            }
            else{
                d++;
            }
        }
        printf("%d %d %d\n",c,sm,d);
    }

    return 0;
}
