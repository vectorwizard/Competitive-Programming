#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll l,a,b;
    cin>>l>>a>>b;
    set<ll> st;
    ll x = 0;
    while(st.count(x)==0){
        st.insert(x);
        x = (x + a)%l;
    }
    x = 0;
    set<ll> st1;
    while(st1.count(x)==0){
        st1.insert(x);
        x = (x + b)%l;
    }
    ll ans = 0;
    for(auto it:st){
        if(st1.count(it)) ans++;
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