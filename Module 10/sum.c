#include <stdio.h>

int Sum(int arr[],int n,int i){
    int sum=0;
    if (i==n){
        return 0;
    }

    return arr[i]+Sum(arr,n,i+1);
}

int main(){

 int n;
 scanf("%d",&n);
 int arr[n];
 for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
 }


  int res=Sum(arr,n,0);
  printf("%d",res);



}
