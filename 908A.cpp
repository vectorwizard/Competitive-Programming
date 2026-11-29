#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<ll> b(n);
    for(ll i=0;i<n;i++) cin>>b[i];
    ll rel = n-1;
    ll steps = min(n,k);
    for(ll i=0;i<steps;i++){
        ll x = b[rel];
        if(x>n){
            cout<<"NO"<<endl;
            return;
        }
        rel = (rel + (n-x))%n;
    }
    cout<<"YES"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}