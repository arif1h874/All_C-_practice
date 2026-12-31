// #include <stdio.h>
// #include <string.h>

// int main()
// {

//     int n;
//     scanf("%d", &n);
//     int i = 0;
//     while (i < n)
//     {
//         char S1[51];
//         char S2[51];
//         char s[101];

//         scanf("%s %s", S1,S2);
//         int len = strlen(S1);
//         int len_b = strlen(S2);

//         for (int i=0,j=0;i<len+len_b;i=i+2,j++){
//             s[i]=S1[j];
//         }
//         for (int i=1,j=0;i<len+len_b+1;i=i+2,j++){
//             s[i]=S2[j];
//         }

//         printf("%s",s);

//         i++;

//     }

//     return 0;
// }


#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        char S1[51], S2[51];

        scanf("%s %s", S1, S2);

        int len = strlen(S1);
        int len_b = strlen(S2);

        int i;
        for (i=0;i<len && i<len_b;i++){
            printf("%c%c",S1[i],S2[i]);
        }

        if (i<len){
            for ( ;i<len;i++){
                printf("%c",S1[i]);
            }
        }
        if (i<len_b){
            for ( ;i<len_b;i++){
                printf("%c",S2[i]);
            }
        }

        printf("\n");

    }

    return 0;
}

