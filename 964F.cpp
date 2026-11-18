#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

const ll mod = 1e9 + 7;
vector<ll> fact = vector<ll>(2e5 + 1,0);

void calc(){
    fact[0] = 1;
    fact[1] = 1;
    for(ll i=2;i<=2e5;i++){
        fact[i] = (fact[i-1] * i)%mod;
    }
}

ll power(ll x,ll y){
    if(y==0) return 1;
    ll ans = power(x,y/2);
    ans = (ans*ans)%mod;
    if(y%2==1){
        ans = (ans*x)%mod;
    }
    return ans;
}

ll ncr(ll n,ll r){
    if(r<0 || r>n) return 0;
    ll x = fact[n];
    ll y = fact[r];
    ll z = fact[n-r];
    y = (y*z)%mod;
    y = (power(y,mod-2))%mod;
    x = (x*y)%mod;
    return x;
}

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    ll ones = 0;
    ll zeros = 0;
    for(ll i=0;i<n;i++){
        if(a[i]==1) ones++;
        else zeros++;
    }
    ll req1 = (k+1)/2;
    ll ans = 0;
    for(ll i=req1;i<=min(k,ones);i++){
        ll req0 = (k-i);
        ll x = (ncr(ones,i) * ncr(zeros,req0))%mod;
        ans=(ans+x)%mod;
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    calc();
    cin>>t;
    while (t--) solve();
    return 0;
}