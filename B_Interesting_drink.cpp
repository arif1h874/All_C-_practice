// #include <bits/stdc++.h>
// using namespace std;


// int Binsearch(int arr[],int lo,int hi,int val){
//         int ans=0;
//         while (lo<=hi)
//         {
           
//             int mid=lo+(hi-lo)/2;
//             if (arr[mid]==val){
//                 ans=mid+1;
//                 return mid+1;
//             }
//             else if (arr[mid]>val){
//                 hi=mid-1;
//             }
//             else{
//                 lo=mid+1;
//             }
//         }
//         return ans;
// }
// int main(){

//     int n,q;
//     cin>>n;
//     int arr[n],i;
//     for(i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     sort(arr,arr+n);
//     int lo=0,hi=n-1;
//     cin>>q;
//     vector <int> v;
//     for(i=0;i<q;i++){
//         int x;
//         cin>>x;
//         v.push_back(x);
//     }
//     for (int j=0;j<v.size();j++){
//         cout<<Binsearch(arr,lo,hi,v[j])<<endl;
//     }




//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int Binsearch(int arr[], int lo, int hi, int val) {
    int ans = 0;

    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;

        if (arr[mid] <= val) {
            ans = mid + 1;
            lo = mid + 1;
        }
        else {
            hi = mid - 1;
        }
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int q;
    cin >> q;

    while (q--) {
        int x;
        cin >> x;

        cout << upper_bound(arr.begin(), arr.end(), x) - arr.begin() << '\n';
    }

    return 0;
}
