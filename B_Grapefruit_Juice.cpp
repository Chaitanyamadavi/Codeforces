#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{   
    ll n,k,p;
    cin >> n >> k >> p;
    vector<ll>a(n);
    for(ll &x:a) cin >> x;

    ll ans = 0;
    for(ll x:a) ans += x;

    sort(a.begin(), a.end());
    for(int i = 0; i+k <= n; i+= k)
    {
        ll sum = 0;
        for(int j = i; j < i+k; j++)
        {
            sum += a[j];
        }
        if(sum > p)break;
        ans += p - sum;
    }
    cout << ans << endl;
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