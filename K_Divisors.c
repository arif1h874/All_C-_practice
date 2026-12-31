#include <stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    int i=1;
    while (i<=t)
    {
        if (t%i==0){
            printf("%d\n",i);
        }
        i++;
    }
    
        


    
    
    return 0;
}