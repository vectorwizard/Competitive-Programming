#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,m;
    cin>>n>>m;
    vector<ll> a(n);
    vector<ll> b(m);
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<m;i++) cin>>b[i];
    sort(b.rbegin(),b.rend());
    vector<ll> ans;
    ll i = 0;
    ll j = 0;
    while(i<n && j<m){
        while(j<m && b[j]>=a[i]){
            ans.push_back(b[j]);
            j++;
        }
        ans.push_back(a[i]);
        i++;
    }
    while(i<n){
        ans.push_back(a[i]);
        i++;
    } 
    while(j<m){
        ans.push_back(b[j]);
        j++;
    }
    for(auto it:ans){
        cout<<it<<" ";
    } 
    cout<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}