#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int x,n;
        cin>>x>>n;
        int cnt=0;
        for (int i=1;;i++){

            if (i%x !=0){
                cnt++;

                if (cnt==n){
                    cout<<i<<endl;
                    break;
                }
            }
        }

    }


    return 0;
}
