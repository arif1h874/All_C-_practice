#include <stdio.h>


int main(){
    
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }
    int low=0,high=n-1,rem;
    while (low<high)
    {
        rem=arr[low];
        arr[low]=arr[high];
        arr[high]=rem;
        low++;
        high--;
    }
    for (int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    
    
    
    
    return 0;
}