#include <stdio.h>

int Distinict(int arr[],int n){
    int freq[2001]={0};
    for (int i=0;i<n;i++){
        freq[arr[i]+1000]++;
    }
    int cnt=0;
    for (int i=0;i<2001;i++){
        if (freq[i]>0){
            cnt++;
        }
    }

    return cnt;


}
int main(){
  int n;
  scanf("%d",&n);
  int arr[n];
  for (int i=0;i<n;i++){
      scanf("%d",&arr[i]);
  }
  int res=Distinict(arr,n);
  printf("%d",res);


}
















