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
    

    return 0;
}