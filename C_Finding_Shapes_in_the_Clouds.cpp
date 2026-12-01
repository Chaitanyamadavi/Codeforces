#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{   
    int n;
    cin >> n;
    string s;
    cin >> s;

    if(n&1) 
    {
        cout << "NO\n";
        return;
    }
    for(int i = 1; i< n; i++)
    {
        if(s[i] == s[i-1])
        {
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {   
        solve();
    }
    return 0;
}