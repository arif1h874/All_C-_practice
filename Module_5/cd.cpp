#include <bits/stdc++.h>
using namespace std;



void SOlve(int arr[],int n){
        for (int i=0;i<n-1;i++)
        {
            bool isSwap=false;
             for (int j=0;j<n-i-1;j++){
                if (arr[j]>arr[j+1]){
                    swap(arr[j],arr[j+1]);
        
                    isSwap=true;
                }
             }
             if (!isSwap){
            return;
        }
        }
        
}

void Printarr(int arr[],int n){
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    SOlve(arr,n);
    Printarr(arr,n);



    return 0;
}
