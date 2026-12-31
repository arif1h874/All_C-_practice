#include <stdio.h>

int main(){
    char ch;
    scanf(" %c",&ch);
    if (ch>='a' && ch<='z'){
        printf("ALPHA\n IS SMALL");
    }
    else if (ch>='A' && ch<='Z')
    {
        printf("ALPHA\n IS CAPITAL");
    }
    else{
        printf("IS DIGIT");
    }
    
    
    
    return 0;
}