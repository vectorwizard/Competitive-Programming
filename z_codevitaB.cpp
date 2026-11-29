#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,p,m;
    cin>>n>>p>>m;
    ll total = 0;
    vector<vector<ll>> a(p,vector<ll>(m+1));
    for(ll i=0;i<p;i++) a[i][0] = 1e4;
    for(ll i=0;i<p;i++){
        for(ll j=1;j<=m;j++){
            ll x;
            cin>>x;
            if(a[i][j-1]==1e4 && x==0){
                a[i][j] = 1e4;
            }
            else if(x==0){
                a[i][j] = a[i][j-1];
            }
            else{
                a[i][j] = x;
            }
        }
    }
    vector<ll> have(n+1,0);
    for(ll j = 1;j<=m;j++){
        vector<ll> adds(n+1,0);
        for(ll i=0;i<p;i++){
            if(a[i][j-1]==a[i][j]) continue;
            if(a[i][j-1]==1e4) continue;
            if(have[a[i][j-1]]<1){
                total++;
            }
            else{
                have[a[i][j-1]]--;
            }
            adds[a[i][j]]++;
        }
        for(ll i = 1;i<=n;i++){
            have[i]+=adds[i];
        }
    }
    cout<<total<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}