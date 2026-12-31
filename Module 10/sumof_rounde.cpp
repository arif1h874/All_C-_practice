#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector <int> v;
        if (n < 10)
        {
            v.push_back(n);
            cout<<v.size()<<endl;
            cout << n<<endl;
        }

        else
        {
            int pow=10;
            while (pow<=n)
            {
                int rem=n%pow;
                v.push_back(rem);
                n=n-rem;
                pow=pow*10;
                if (pow>n){
                    v.push_back(n);
                }

            }
            int i=0;
            for (int j=0;j<v.size();j++){
                if (v[j]==0){
                    continue;
                }
                else{
                    i++;
                }

            }
            cout<<i<<endl;

            for (int j=0;j<v.size();j++){
                if (v[j]==0){
                    continue;
                }
                else{
                    cout<<v[j]<<" ";
                }

            }
            cout<<endl;



        }


    }

    return 0;
}


