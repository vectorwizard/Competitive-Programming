#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<ll> segTree;

void build(ll ind,ll l,ll r,vector<ll> &a){
    if(l==r){
        segTree[ind] = a[l];
        return;
    }
    ll mid = l+(r-l)/2;
    build(ind*2+1,l,mid,a);
    build(ind*2+2,mid+1,r,a);
    segTree[ind] = __gcd(segTree[ind*2+1],segTree[ind*2+2]);
}

ll query(ll ind,ll l,ll r,ll start,ll end,vector<ll> &a){
    if(l>end || r<start) return 0;
    else if(l>=start && r<=end) return segTree[ind];
    else{
        ll mid = l+(r-l)/2;
        ll x = query(ind*2+1,l,mid,start,end,a);
        ll y = query(ind*2+2,mid+1,r,start,end,a);
        return __gcd(x,y);
    }
}

void solve() {
    ll n,q;
    cin>>n>>q;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    segTree.assign(4*n,0);
    vector<ll> b;
    for(ll i=0;i<n;i++) b.push_back(abs(a[i]-a[i+1]));
    build(0,0,n-1,b);
    while(q--){
        ll l,r;
        cin>>l>>r;
        l--;
        r--;
        if(l==r){
            cout<<0<<" ";
        }
        else{
            ll ans = query(0,0,n-1,l,r-1,b);
            cout<<ans<<" ";
        }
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