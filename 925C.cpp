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
    ll i=1;
    ll j = n-2;
    while(i<n && a[i]==a[i-1]){
        i++;
    }
    while(j>=0 && a[j]==a[j+1]){
        j--;
    }
    if(i==n){
        cout<<0<<endl;
        return;
    }
    if(a[0]==a[n-1]){
        cout<<(j-i+1)<<endl;
    }
    else{
        cout<<n-max(i,(n-j-1))<<endl;
    }
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}