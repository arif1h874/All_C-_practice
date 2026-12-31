#include <stdio.h>

int  Prime(n){
    int chk=1;;
    for (int i=2;i<n;i++){
        if (n%i==0){
            chk=0;
            break;
        }
    }
    return chk;


}
int main(){

     int n;
     scanf("%d",&n);
     for (int i=2;i<=n;i++){
        if (Prime(i)==1){
            printf("%d ",i);
        }
     }





    return 0;
}
