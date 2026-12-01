#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int>a(n);
    for(int &x:a) cin >> x;
    
    vector<int>v;
    sort(a.begin(), a.end());
    int i = 0, j = 1;
    while( j <= 2*n)
    {
        if(i< n && j == a[i]) 
        {
            i++;
        }
        else 
        {
            v.push_back(j);
        }
        j++;
    }
    
    int cnt = 0;
    int p = 0, q = 0;
    while(p < n && q < n)
    {
        if(v[p] > a[q])
        {
            cnt++;
            p++;
            q++;
        }
        else p++;
    }
    cout << cnt << endl;

    return 0;
}
