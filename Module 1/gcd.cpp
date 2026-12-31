
#include <bits/stdc++.h>
using namespace std;

int main(){

   int t;
   cin>>t;
   while (t--){
   long long int x,y,a,b;

   cin>>x>>y;

   a=pow(x,y)+pow(y,x);
   b=abs(x-y);
   while(b !=0){
       int rem;
       rem=a%b;
       a=b;
       b=rem;
   }
   cout<<a<<endl;

   }




  return 0;

}
