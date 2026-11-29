#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    ll ans = 0;
    ll xorr = 0;
    vector<ll> mpp(2*n,0);
    mpp[0] = 1;
    for(ll i=0;i<n;i++){
        xorr^=a[i];
        for(ll j = 0;j*j<=2*n;j++){
            ll target = (j*j)^(xorr);
            if(target<2*n) ans+=mpp[target];
        }
        mpp[xorr]++;
    }
    cout<<(n*(n+1)/2)-ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}