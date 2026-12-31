#include <stdio.h>

void binary(int n){
   char s[n]='';
   int i=0;
   while (n>0){
      int rem=n%2;
      n=n/2;
      s+=s[rem];
   }

}

int main(){

  int n;
  scanf("%d",&n);
  binary(n);

  return 0;
}
