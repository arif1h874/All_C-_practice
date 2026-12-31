
#include <stdio.h>

int main(){

    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++)
    {
        int x,sum=0,rem,pow=1;
        while (x>0){
           rem=x%10;
           x=x/10;
           sum=sum+(rem*pow);
           printf("%d ",sum);
           pow=pow*10;
       }
    }



    return 0;
}
