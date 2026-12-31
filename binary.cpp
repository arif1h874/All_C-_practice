#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>> n;
        string s;
        cin>>s;
        bool ok = true;

        for (int i = 0; i + 2 < n; i++) {
            if (s[i] != s[i + 1] && s[i + 1] != s[i + 2]) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}