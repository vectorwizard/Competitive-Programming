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
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    if(n==k){
        cout<<a[n-1]<<endl;
        return;
    }
    if(k==0){
        if(a[0]==1){
            cout<<-1<<endl;
        }
        else cout<<1<<endl;
        return;
    }
    ll diff = a[k] - a[k-1];
    if(diff==0){
        cout<<-1<<endl;
    }
    else{
        cout<<a[k-1]<<endl;
    }
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}