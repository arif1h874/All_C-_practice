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
            cout << v.size();
            cout << n;
            return 0;
        }

        else
        {
            int pow=10;
            while (pow<=n)
            {
                int rem=n%pow;
                cout<<rem<<endl;
                v.push_back(rem);
                n=n-rem;
                pow=pow*10;
            }
            
        }
        cout<<v.size();
        for (int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
    }

    return 0;
}
