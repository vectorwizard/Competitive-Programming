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
    vector<ll> nse(n,0);
    vector<ll> pse(n,0);
    stack<ll> st;
    for(ll i=0;i<n;i++){
        while(!st.empty() && a[st.top()]>=a[i]) st.pop();
        if(st.empty()) pse[i] = -1;
        else pse[i] = st.top();
        st.push(i);
    }
    stack<ll> st1;
    for(ll i=n-1;i>=0;i--){
        while(!st1.empty() && a[st1.top()]>=a[i]) st1.pop();
        if(st1.empty()) nse[i] = n;
        else nse[i] = st1.top();
        st1.push(i);
    }
    ll ans = 0;
    for(ll i=0;i<n;i++){
        ll l = pse[i];
        ll r = nse[i];
        ll left = (i-l);
        ll right = r - i;
        if(min(left,right)==1){
            ans+=(r-l-1);
        }
        else{
            ans+=2;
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