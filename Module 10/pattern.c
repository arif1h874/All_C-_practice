#include <stdio.h>

int main(){

  int n;
  scanf("%d",&n);
  for (int i=n;i>0;i--){
       for (int j=1;j<i;j++){
        printf(" ");
       }

       for (int j=1;j<=n-i+1;j++){
          printf("%d",j);
       }
       /*for (int j=1;j<n-i+1;j++){
          printf("*");
       }*/
       printf("\n");
  }



  return 0;
}
