#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,k,p;
    cin>>n>>k>>p;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a.rbegin(),a.rend());
    ll ans = 0;
    vector<ll> suff(n+1,0);
    suff[n] = 0;
    suff[n-1] = a[n-1];
    for(ll i=n-2;i>=0;i--){
        suff[i] = suff[i+1] + a[i];
    }
    ll i = n-1;
    while(i>=(k-1) && (suff[i-k+1]-suff[i+1])<p){
        ans+=p;
        i-=k;
    }
    ll j = 0;
    while(j<=i){
        ans+=a[j];
        j++;
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}