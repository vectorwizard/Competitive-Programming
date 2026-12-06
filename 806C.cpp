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
    vector<string> ops(n);
    for(ll i=0;i<n;i++){
        string temp = "";
        ll b;
        cin>>b;
        for(ll j=0;j<b;j++){
            char ch;
            cin>>ch;
            temp+=ch;
        }
        ops[i] = temp;
    }
    vector<ll> ans;
    for(ll i=0;i<n;i++){
        string s = ops[i];
        ll ini = a[i];
        for(ll j=0;j<s.size();j++){
            if(s[j]=='D'){
                ini = (ini+1)%10;
            }
            else ini = (ini-1+10)%10;
        }
        ans.push_back(ini);
    }
    for(auto it:ans){
        cout<<it<<" ";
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