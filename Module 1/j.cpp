
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--){
        string s;
    int n=s.size(),len=0;
    bool chk=true;
    cin>>s;
    for (int i=0;i<s.size();i++){
        if (s[i]!='0'){
            if (i+1==s.size()){
                chk=false;
            }
            else{
                if (s[i+1]=='0'){
                   break;
                }
                else{
                    len+=1;
                    i=i+1;
                }
            }

        }
        else{
            len+=1;
        }
    }
    if (chk==true){
        cout<<len<<"\n";
    }
    else{
        cout<<"INVALID\n";
    }
    }



    return 0;

}
