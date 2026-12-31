#include <stdio.h>

int main(){
    
    int  n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++)
    {   
        int x,rem;
        scanf("%d",&x);
        if (x==0){
            printf("0");
        }
        while (x>0){
           rem=x%10;
           printf("%d ",rem);
           x=x/10;
        }
        printf("\n");
    }

    
    
    return 0;
}