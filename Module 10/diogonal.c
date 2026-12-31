#include <stdio.h>
#include <stdbool.h>


int main(){

 int n;
 scanf("%d ",&n);
 int arr[n][n];
 for (int i=0;i<n;i++){
     for (int j=0;j<n ;j++){
        scanf("%d",&arr[i][j]);
     }

 }
 int sum=0;
 int sum2=0;

    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){

        if(i ==j){
            sum=sum+arr[i][j];
        }
        if (i+j ==n-1){
           sum2=sum2+arr[i][j];
        }
       }

     }
 int res=sum-sum2;
 if (sum<0){
    res=-res;
 }
 printf("%d",res);
 return 0;
}
