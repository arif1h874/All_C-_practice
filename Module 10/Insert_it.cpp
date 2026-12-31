#include <bits/stdc++.h>
using namespace std;


int main(){

 int n,m,x;
 cin>>n;
 vector <int> v(n);
 for (int i=0;i<n;i++){
    cin>>v[i];
 }
 cin>>m;
 vector <int> b(m);
 for (int i=0;i<m;i++){
    cin>>b[i];
 }
 cin>>x;
 v.insert(v.begin()+x,b.begin(),b.end());

 for (int i=0;i<n+m;i++){
    cout<<v[i]<<" ";
 }




 return 0;
}
