#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin>>s;
    char ch = s[0];
    if((('Y'-ch)!=0) && (('Y'-ch)!=-32)){
        cout<<"NO"<<endl;
        return;
    }
    ch = s[1];
    if((('E'-ch)!=0) && (('E'-ch)!=-32)){
        cout<<"NO"<<endl;
        return;
    }
    ch = s[2];
    if((('S'-ch)!=0) && (('S'-ch)!=-32)){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}