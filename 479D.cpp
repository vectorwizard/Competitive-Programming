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
    map<ll,ll> mpp;
    vector<ll> final;
    for(ll i=0;i<n;i++) mpp[a[i]]++;
    for(ll i=0;i<n;i++){
        ll ele = a[i];
        vector<ll> ans;
        while(1){
            ans.push_back(ele);
            if(mpp.count(ele*2)) ele = ele*2;
            else if((ele%3==0) && (mpp.count(ele/3))){
                ele = ele/3;
            }
            else break;
        }
        if(ans.size()==n) final = ans;
    }
    for(auto it:final){
        cout<<it<<" ";
    }
    cout<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}