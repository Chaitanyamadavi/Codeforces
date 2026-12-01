#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{   
    int n,x,y;
    cin >> n >> x >> y;
    
    map<pair<int,int>,ll>mp;
    ll cnt = 0;
    for(int i = 0; i< n; i++)
    {
        ll val;
        cin >> val;
        int a = val % x;
        int b = val % y;

        int req = (x- a)%x;
        cnt += mp[{req, b}];
        mp[{a,b}]++;
    }
    cout << cnt << '\n';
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