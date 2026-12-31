#include <stdio.h>

int main(){

  int n;
  scanf("%d",&n);
  int arr[n];
  for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }
  int tar;
  scanf("%d",&tar);

  for (int i=0;i<n-1;i++){
     for (int j=i+1;j<n;j++){
        if (arr[i]+arr[j]==tar){
            printf("%d %d",i,j);
        }
     }
  }


  return 0;
}
