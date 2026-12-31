#include <bits/stdc++.h>
using namespace std;


int main(){

    long long int n;
    cin>>n;
    long long int arr[n+1],i;

    arr[0]=0;
    for (i=1;i<=n;i++){
       cin>>arr[i];
    }


    for (i=1;i<=n;i++){
       arr[i]=arr[i]+arr[i-1];
    }


    for (int i=n;i>=1;i--){
        cout<<arr[i]<<" ";
    }
 return 0;


}

