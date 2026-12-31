#include <stdio.h>
#include<stdbool.h>

int main(){
    int A,B;
    bool chk=false;
    bool chk2=false;
    scanf("%d %d",&A,&B);
    if (A>B){
        for (int i=1;i<=A;i++){
            if (B*i==A){
                chk=true;
                break;
            }
        }
    }
    else{
        for (int i=1;i<=B;i++){
            if (A*i==B){
                chk2=true;
                break;
            }
        }

    }
    if (chk==true || chk2==true){
        printf("Multiples");
    }
    else{
        printf("No Multiples");
    }
    
}
