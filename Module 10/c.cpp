#include <bits/stdc++.h>

using namespace std;

long long  int*  sort_it(long long int n){
    long long int* arr = new long long int[n];
    for (long long int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n,greater<>());

    return arr;
}


int main()
{
    long long int n;
    cin>>n;
    long long int* arr_s=sort_it(n);
    for (int i=0;i<n;i++){
        cout<<arr_s[i]<<" ";
    }



}
