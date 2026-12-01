#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,x;
    cin >> n >> x;
    vector<int>a(n);
    for(int &x:a) cin >> x;

    sort(a.begin(), a.end());
    int cnt = 0;
    int l = 0, r = n-1;
    while(l <= r)
    {   
        if(a[l] + a[r] <= x || l == r)
        {
            cnt++;
            l++;
            r--;
        }
        
        else 
        {
            r--;
            cnt++;
        }
    }
    cout << cnt << endl;

    return 0;
}