#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s,t;
    cin>>s>>t;
    int i = 0;
    int j = 0;
    int n1 = s.size();
    int n2 = t.size();
    while(i<n1){
        if(j==n2) break;
        if(s[i]=='?'){
            s[i] = t[j];
            i++;
            j++;
        }
        else if(s[i]==t[j]){
            i++;
            j++;
        }
        else{
            i++;
        }
    }
    for(int i=0;i<n1;i++){
        if(s[i]=='?') s[i] = 'a';
    }
    if(j==n2){
        cout<<"YES"<<endl;
        cout<<s<<endl;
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