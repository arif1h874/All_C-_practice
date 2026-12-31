
#include <stdio.h>
#include <stdbool.h>


int main(){

     int n;
     scanf("%d",&n);
     int arr[n];
     for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
     }

     int cnt=0;
     bool chk=true;
     while(true){
        for (int i=0;i<n;i++){
            if (arr[i]%2==0){
                arr[i]/=2;
            }
            else{
                chk=false;
                break;
            }

        }
        if (chk==true){
            cnt++;
        }
        else{
            break;
        }



     }
     printf("%d",cnt);









}
