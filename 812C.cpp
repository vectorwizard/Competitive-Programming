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
    vector<ll> squares;
    for(ll i=0;i<=500;i++){
        squares.push_back(i*i);
    }
    vector<ll> vis(n,0);
    vector<ll> ans(n);
    for(ll i=n-1;i>=0;i--){
        if(vis[i]) continue;
        ll lb = lower_bound(squares.begin(),squares.end(),i) - squares.begin();
        ll t = squares[lb];
        ll rem = (t-i);
        for(int j=rem;j<=i;j++){
            vis[j] = 1;
            ans[j] = t - j;
        }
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