#include <bits/stdc++.h>

using namespace std;
void Solve(){

    int n;
    cin>>n;
    string s;
    cin>>s;
    int cnt=0;
    for (int i=0;i<n;i++){
        if (s[i]=='B'){
            cnt++;
        }
    }
    if (n==cnt){
        cout<<n<<endl;
    }
    else{

        if (s[0]=='B'){
            int cnt2=1;
            for (int i=1;i<n-1;i++){
                if (s[i]=s[i+1]){
                    cnt2++;
                }
            }
            cout<<cnt2<<endl;

        }


    }
}

int main(){


   int t;
   cin>>t;
   while (t--){
      Solve();
   }



   return 0;
}
