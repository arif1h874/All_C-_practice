#include <bits/stdc++.h>
using namespace std;

int main(){

  int n,i,j;
  cin>>n>>i>>j;
  int arr[n+1];
  arr[0]=0;
  for (int i=1;i<=n;i++){
     cin>>arr[i];
  }
  for (int i=1;i<=n;i++){
     arr[i]=arr[i]+arr[i-1];
  }
  for (int i=0;i<=n;i++){
    cout<<arr[i]<<" ";
  }
  cout<<arr[j+1]-arr[i];





 return 0;
}
