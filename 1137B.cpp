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
    ll len = n-k+1;
    set<ll> st;
    map<ll,ll> mpp;
    ll l = 0;
    ll ans= 0 ;
    for(ll i=0;i<len;i++){
        mpp[a[i]]++;
        st.insert(a[i]);
    }
    if(st.size()==1){
        ans++;
    }
    for(ll i=len;i<n;i++){
        mpp[a[i]]++;
        st.insert(a[i]);
        mpp[a[l]]--;
        if(mpp[a[l]]==0) st.erase(a[l]);
        l++;
        if(st.size()==1) ans++;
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