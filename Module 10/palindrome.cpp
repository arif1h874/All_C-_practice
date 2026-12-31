
#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    string New;
    string odd;
    int n=s.size();
    if (n%2==0){
        for (int i=0;i<n;i=i+2){
            New=New+s[i];
        }
        for (int j=1;j<n;j=j+2){
            odd=odd+s[j];
        }

    int szod=odd.size();
    int evsz=New.size();
    for (int k=0, i=szod-1;k<n,i>=0;k=k+2,i--){
        if (s[k]=='?'){
            s[k]=odd[i];
        }
    }
    for (int k=1, i=evsz-1;k<n,i>=0;k=k+2,i--){
        if (s[k]=='?'){
            s[k]=New[i];
        }
    }
    string cpy=s;
    reverse(cpy.begin(),cpy.end());
    if (cpy==s){
        cout<<s<<endl;
    }

    else{
        cout<<-1<<endl;
    }


    }
    else{
        for (int i=0;i<n;i=i+2){
            New=New+s[i];
        }
        for (int j=1;j<n;j=j+2){
            odd=odd+s[j];
        }
        int szod=odd.size();
        int evsz=New.size();

        for (int k=0, i=evsz-1;k<n,i>=0;k=k+2,i--){
        if (s[k]=='?'){
            s[k]=New[i];
        }
    }
        for (int k=1, i=szod-1;k<n,i>=0;k=k+2,i--){
            if (s[k]=='?'){
                s[k]=odd[i];
            }
        }


        string cpy=s;
        reverse(cpy.begin(),cpy.end());
        if (cpy==s){
            cout<<s<<endl;
        }

        else{
            cout<<-1<<endl;
    }


    }


    return 0;
}
