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
    for(ll i=0;i<n;i++) mpp[a[i]]++;
    ll ans = 0;
    for(auto it:mpp){
        ll num = it.first;
        ll cnt = it.second;
        for(ll b = 1;b<=1000;b++){
            if((num*b*b)>1e6) break;
            if(b==1){
                ll temp = cnt * (cnt-1) * (cnt-2);
                ans+=temp;
            }
            else{
                ll cnt1 = cnt;
                if(mpp.count(num*b)) cnt1 *= mpp[num*b];
                else cnt1 = 0;
                if(mpp.count(num*b*b)) cnt1 *= mpp[num*b*b];
                else cnt1 = 0;
                ans+=cnt1;
            }
        }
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