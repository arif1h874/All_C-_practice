#include <stdio.h>
int main(){

    int N,M;
    scanf("%d %d",&N,&M);
    int freq[100001]={0};
    int arr[N];
    for (int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }

    for (int i=0;i<N;i++){
        int val=arr[i];
        freq[val]++;
    }

    for (int i=1;i<=M;i++){
        printf("%d\n",freq[i]);
    }

    // for (int i=0;i<N;i++){
    //     scanf("%lld",&arr[i]);
    // }
    // for (int i=0;i<N;i++){
    //     long long int curr=arr[i];
    //     long long int prev=i-1;
    //     while (prev>=0 && arr[prev]>curr)
    //     {
    //         arr[prev+1]=arr[prev];
    //         prev--;
    //     }
    //     arr[prev+1]=curr;

    // }
    // int cnt=1;
    // for (int i=0,j=1;i<N-1;i++,j++){
    //     int ans=arr[j];
    //     if (arr[i]==ans){
    //         cnt++;

    //         if (i==N-1){
    //             printf("%d\n",cnt);
    //         }
    //     }


    //     else{
    //         printf("%d\n",cnt);
    //         cnt=1;
    //     }
    // }
    return 0;
}
