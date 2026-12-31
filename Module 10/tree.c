#include <stdio.h>


int main(){

   int n;
   scanf("%d",&n);

   int pmd=n/2;
   int val=pmd+6;
   for (int i=0;i<val;i++){

        for (int j=0;j<val-i-1;j++){
            printf(" ");
        }
        for (int j=0;j<=i;j++){
            printf("*");
        }


        for (int j=0;j<i;j++){
            printf("*");
        }
        printf("\n");

   }
   for (int i=0;i<5;i++){
     for (int k=0;k<5;k++){
        printf(" ");
     }
     for (int j=0;j<n;j++){
        printf("*");
     }
     printf("\n");
   }



  return 0;
}
