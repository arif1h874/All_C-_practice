#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main()
{

    char A[101], b[101];
    scanf("%s",A);
    scanf("%s",b);
    int val=strcmp(A,b);
    if (val>0){
        printf("%s",b);
    }

    else if (val==0)
    {
        printf("%s",b);
    }
    else{
        printf("%s",A);
    }
    // int i=0;
    // while (true)
    // {

    //     if (A[i]=='\0')
    //     {
    //         printf("%s",A);
    //         break;
    //     }

    //     else if (b[i]=='\0')
    //     {
    //         printf("%s",b);
    //         break;
    //     }
        
    //     else if (b[i]>A[i])
    //     {
    //          printf("%s",A);
    //          break;
    //     }
    //     else if (b[i]<A[i])
    //     {
    //         printf("%s",b);
    //         break;
    //     }
    //     else if (A[i]==b[i])
    //     {
    //         i++;
    //     }
    //     else if(A[i]=='\0' && b[i]=='\0')
    //     {
    //      printf("%s",A);
    //     }
            
        
        
        
    // }
    

    // int len_A = strlen(A);
    // int len_B = strlen(b);
    // int len = len_A + len_B;
    // for (int i = len_A, j = 0; j < len; i++, j++)
    // {
    //     A[i] = b[j];
    // }
    // printf("%s", A);
    // int length=strlen(s);
    // int sum=0;
    // for (int i=0;i<length;i++){
    //     sum=sum+(s[i]-'0');
    // }
    // printf("%d",sum);

    // str er length ber kora
    //  fgets(s,100,stdin);
    //  int cnt=0;

    // for (int i=1;s[i] !='\0';i++){
    //     cnt++;
    // }
    // printf("%d",cnt);

    return 0;
}