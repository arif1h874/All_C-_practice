#include <stdio.h>

int main(){
    int X,sum=0,pow=1,rem;
    scanf("%d",&X);
    while (X>0)
    {
        rem=X%10;
        X=X/10;
        sum=sum+(rem*pow);
        pow=pow*10;
    }
    char str[20];
    sprintf(str,"%d",sum);

    if ((str[0]-'0')%2==0){
        printf("EVEN");
    }
    else{
        printf("ODD");
    }
    
    
    return 0;
}