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
    set<string> st;
    vector<vector<ll>> a(n+1,vector<ll>(m+1));
    for(ll i=1;i<=n;i++){
        string temp = "";
        for(ll j=1;j<=m;j++){
            ll x;
            cin>>x;
            a[i][j] = x;
        }
        map<ll,ll> loc;
        for(ll j=1;j<=m;j++){
            loc[a[i][j]] = j;
        }
        for(ll j=1;j<=m;j++){
            temp+=('0' + loc[j]);
            st.insert(temp);
        }
    }
    for(ll i=1;i<=n;i++){
        string s = "";
        ll maxi = 0;
        for(ll j=1;j<=m;j++){
            s+=('0' + a[i][j]);
            if(st.count(s)==0) break;
            maxi = max(maxi,j);
        }
        cout<<maxi<<" ";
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