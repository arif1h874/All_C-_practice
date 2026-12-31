#include <bits/stdc++.h>
using namespace std;


int main(){

    string s;
    cin>>s;
    string s2;
    for (int i=0;i<s.size();i++){
        if (s[i]=='e' || s[i]=='E' || s[i]=='G' || s[i]=='g' || s[i]=='y' || s[i]=='Y' || s[i]=='P' || s[i]=='p' || s[i]=='T' || s[i]=='t'){
            s2+=s[i];
        }
    }
    int cnte=0,cntg=0,cntp=0,cnty=0,cntt=0;

    for (int i=0;i<s2.size();i++){
        if (s2[i]=='e' || s2[i]=='E'){
            cnte++;
        }
        else if(s2[i]=='G' || s2[i]=='g'){
            cntg++;
        }
        else if(s2[i]=='p' || s2[i]=='P'){
            cntp++;
        }
        else if(s2[i]=='Y' || s2[i]=='y'){
            cnty++;
        }
        else if (s2[i]=='t' || s2[i]=='T'){
            cntt++;
        }
    }

    cout<<min({cnte,cntg,cntp,cnty,cntt});


}
