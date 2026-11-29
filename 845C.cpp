#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<vector<ll>> divs = vector<vector<ll>>(1e5+1);

bool func(ll mid,vector<ll> &a,ll m){
    ll n = a.size();
    vector<ll> cnt(m+1,0);
    ll covered = 0;
    ll r = 0;
    while(r<n && (a[r]-a[0])<=mid){
        for(auto it:divs[a[r]]){
            if(it>m) break; 
            if(cnt[it]==0) covered++;
            cnt[it]++;
        }
        r++;
    }
    if(covered==m) return true;
    ll l = 0;
    for(ll i = r;i<n;i++){
        for(auto it:divs[a[i]]){
            if(it>m) break; 
            if(cnt[it]==0) covered++;
            cnt[it]++;
        }
        while(l<i && (a[i]-a[l])>mid){
            for(auto it:divs[a[l]]){
                if(it>m) break; 
                cnt[it]--;
                if(cnt[it]==0) covered--;
            }
            l++;
        }
        if(covered==m) return true;
    }
    return false;
}

void solve() {
    ll n,m;
    cin>>n>>m;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a.begin(),a.end());
    ll low = 0;
    ll high = 1e5;
    ll ans = -1;
    while(low<=high){
        ll mid = low+(high-low)/2;
        if(func(mid,a,m)){
            ans = mid;
            high = mid-1;
        }
        else low = mid+1;
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    for(ll i=1;i<=1e5;i++){
        for(ll j = i;j<=1e5;j+=i){
            divs[j].push_back(i);
        }
    }
    while (t--) solve();
    return 0;
}