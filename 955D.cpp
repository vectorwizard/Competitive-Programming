#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,m,k;
    cin>>n>>m>>k;
    vector<vector<ll>> a(n,vector<ll>(m));
    vector<vector<ll>> p(n,vector<ll>(m));
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    ll ones = 0;
    ll zeros = 0;
    for(ll i=0;i<n;i++){
        string s;
        cin>>s;
        for(ll j=0;j<m;j++){
            p[i][j] = s[j] - '0';
            if(s[j]=='0') zeros+=a[i][j];
            else ones+=a[i][j];
        }
    }
    ll diff = abs(ones-zeros);
    if(diff==0){
        cout<<"YES"<<endl;
        return;
    }
    vector<vector<ll>> pref(n+1,vector<ll>(m+1,0));
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            pref[i+1][j+1] = pref[i][j+1] + pref[i+1][j] - pref[i][j] + p[i][j];
        }
    }
    ll gcdd = 0;
    for(ll i=k;i<=n;i++){
        for(ll j=k;j<=m;j++){
            ll y = pref[i][j] - pref[i-k][j] - pref[i][j-k] + pref[i-k][j-k];
            ll d = abs(y - (k*k-y));
            gcdd = __gcd(gcdd,d);
        }
    }
    if(gcdd==0){
        cout<<"NO"<<endl;
        return;
    }
    if((diff%gcdd)==0){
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