#include <stdio.h>

int main(){

    int t;
    scanf("%d ",&t);
    while (t--)
    {
        int n;
        scanf("%d",&n);
        if (n<4){
            printf("-1\n");
        }
        else if (n%2==0){
            for (int i=n;i>=1;i--){
                printf("%d ",i);

            }
            printf("\n");
        }
        else{
            printf("%d %d",n-1,n);

            for (int i=n-2;i>=3;i--){
                printf("%d ",i);
            }
            printf("1 2\n");
        }
    }

    return 0;

}
