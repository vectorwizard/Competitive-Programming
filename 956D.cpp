#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<T, null_type, less<T>,
    rb_tree_tag, tree_order_statistics_node_update>;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

ll parity(vector<ll> &a){
    ll n = a.size();
    ordered_set<ll> st;
    ll cnt = 0;
    for(ll i=0;i<n;i++){
        ll x = st.order_of_key(a[i]+1);
        ll bad = st.size()-x;
        cnt+=bad;
        st.insert(a[i]);
    }
    return (cnt%2==0);
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> a(n);
    vector<ll> b(n);
    multiset<ll> ms1;
    multiset<ll> ms2;
    for(ll i=0;i<n;i++){
        cin>>a[i];
        ms1.insert(a[i]);
    } 
    for(ll i=0;i<n;i++) {
        cin>>b[i];
        ms2.insert(b[i]);
    }
    if(ms1!=ms2){
        cout<<"NO"<<endl;
        return;
    }
    ll par1 = parity(a);
    ll par2 = parity(b);
    if(par1==par2){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}