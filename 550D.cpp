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
    for(ll i=0;i<n;i++){
        mpp[a[i]]++;
    }
    ll maxi = 0;
    ll maxele = 0;
    for(auto it:mpp){
        if(it.second>maxi){
            maxi = it.second;
            maxele = it.first;
        }
    }
    ll first = -1;
    ll i = 0;
    while(a[i]!=maxele) i++;
    first = i;
    i--;
    cout<<(n-maxi)<<endl;
    while(i>=0){
        if(a[i]>maxele){
            cout<<2<<" "<<i+1<<" "<<i+2<<endl;
        }
        else if(a[i]<maxele){
            cout<<1<<" "<<i+1<<" "<<i+2<<endl;
        }
        i--;
    }
    i = first+1;
    while(i<n){
        if(a[i]>maxele){
            cout<<2<<" "<<i+1<<" "<<i<<endl;
        }
        else if(a[i]<maxele){
            cout<<1<<" "<<i+1<<" "<<i<<endl;
        }
        i++;
    }
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}