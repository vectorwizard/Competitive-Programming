#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

ll l0 = 0;
ll l1 = 0;
ll lq = 0;

void dfs(ll node,ll par,vector<vector<ll>> &adj,string &s){
    bool fl = false;
    for(auto it:adj[node]){
        if(it==par) continue;
        fl = true;
        dfs(it,node,adj,s);
    }
    if(!fl){
        if(s[node-1]=='0') l0++;
        else if(s[node-1]=='1') l1++;
        else lq++;
    }
}

void solve() {
    l0 = l1 = lq = 0;
    ll n;
    cin>>n;
    vector<vector<ll>> adj(n+1);
    for(ll i=0;i<n-1;i++){
        ll u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    string s;
    cin>>s;
    ll ques = 0;
    for(ll i=0;i<n;i++){
        if(s[i]=='?') ques++;
    }
    dfs(1,-1,adj,s);
    ll iq = ques - (lq) - 1;
    if(s[0]=='1'){
        ll ans = l0 + (lq+1)/2;
        cout<<ans<<endl;
    }
    else if(s[0]=='0'){
        ll ans = l1 + (lq+1)/2;
        cout<<ans<<endl;
    }
    else if(l1!=l0){
        ll ans = max(l1,l0) + lq/2;
        cout<<ans<<endl;
    }
    else{
        if(iq%2==0){
            ll ans = l1 + (lq/2);
            cout<<ans<<endl;
        }
        else{
            ll ans = l1 + (lq+1)/2;
            cout<<ans<<endl;
        }
    }
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}