#include <stdio.h>

void Print(int i,int n,int arr[]){
    if (i==n){
        return;
    }

    Print(i+1,n,arr);
    if (i%2==0){
       printf("%d ",arr[i]);
    }




}
int main(){
 int n;
 scanf("%d",&n);
 int arr[n];
 for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
 }
 int i=0;
 Print(i,n,arr);
}
