#include <bits/stdc++.h>
using namespace std;

bool isPossible(vector <int> &arr,int n,int m,int maxallowedtime){
    int painters=1,time=0;
    for (int i=0;i<n;i++){
        if (time+arr[i]<=maxallowedtime){
            time=time+arr[i];
        }
        else{
            painters++;
            time=arr[i];
        }
    }
    return painters<=m;
}

int Painter(vector <int> &arr,int n,int m){
    int sum=0,maxval=INT_MIN;// Int min bolte sobtheke boro value take bujhai
    for (int i=0;i<n;i++){
        sum=sum+arr[i];
        maxval=max(maxval,arr[i]);
        
    }

    int st =maxval, end=sum,ans=-1;

        while (st<=end)
        {
            int mid=(st+end+1)/2;

            if (isPossible(arr,n,m,mid)){
                   ans=mid;
                   end=mid-1;

            }
            else{
                st=mid+1;
            }
        }
        return ans;

}
int main(){

    vector <int> arr={40,30,10,20};
    int m=2,n=4;
    cout<<Painter(arr,n,m)<<endl;

    return 0;
}


