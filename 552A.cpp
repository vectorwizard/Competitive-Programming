#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    vector<ll> a(4);
    for(int i=0;i<4;i++) cin>>a[i];
    sort(a.rbegin(),a.rend());
    ll maxi = a[0];
    cout<<(maxi-a[1])<<" "<<(maxi-a[2])<<" "<<(maxi-a[3])<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}