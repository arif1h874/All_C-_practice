#include <stdio.h>

int main(){

  int n;
  scanf("%d",&n);
  int arr[n];
  for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }

  for (int i=0;i<n-1;i++){
        int idx=i;
        for (int j=i+1;j<n;j++){
        if (arr[idx]<arr[j]){
            idx=j;
        }
        int tmp=arr[idx];
        arr[idx]=arr[j];
        arr[j]=tmp;
     }

  }

  for (int i=0;i<n;i++){
       printf("%d ",arr[i]);
  }


  return 0;
}

