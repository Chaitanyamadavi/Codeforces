#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{   
    int l,a,b;
    cin >> l >> a >> b;
    
    int x = gcd(l,a);
    int y = gcd(l,b);
    cout << l / lcm(x,y) << endl;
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