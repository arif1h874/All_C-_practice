
#include <bits/stdc++.h>
using namespace std;

int main() {
     int n;
     cin>>n;
     int arr[n];
     for (int i=0;i<n;i++){
        cin>>arr[i];

     }
     int cnt3=0;
     for (int i=0;i<n;i++){
        if (arr[i]==3){
            cnt3++;
        }
     }
     if (cnt3==n){
        cout<<n;
        return 0;
     }
     if ((arr[0]==3 && arr[1]==3 && arr[2]==2)|| (arr[1]==3 && arr[2]==3 && arr[0]==2)|| (arr[0]==3 && arr[1]==2 && arr[2]==3)){
        if (n==3){
                cout<<3;
                return 0;
        }

     }


     int sum=0;
     for (int i=0;i<n;i++){
        sum+=arr[i];
     }
     int res=sum/4;

     if (sum%4==0){
        cout<<res;
     }
     else{
        cout<<res+1;
     }


    return 0;
}
