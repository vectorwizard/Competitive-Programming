#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    string s;
    cin>>n>>s;
    map<string,int> mpp;
    for(int i=0;i<n-1;i++){
        string temp = s.substr(i,2);
        mpp[temp]++;
    }
    string ans = "";
    int maxi = 0;
    for(auto it:mpp){
        if(it.second>maxi){
            maxi = it.second;
            ans = it.first;
        }
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}