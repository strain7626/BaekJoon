#include <bits/stdc++.h>

using namespace std;
using ll=long long;

ll s[21][21];

ll gcd(ll a,ll b) { return b?gcd(b,a%b):a; }

int main() {
    cin.tie(0)->sync_with_stdio(0);

    s[0][0]=1;
    for(int n=1;n<=20;n++) for(int k=1;k<=n;k++) s[n][k]=s[n-1][k-1]+(n-1)*s[n-1][k];

    int N,M; cin>>N>>M;
    
    ll p=0,q=0;
    for(int i=1;i<=N;i++) p+=(i<=M)*s[N][i],q+=s[N][i];

    ll t=gcd(p,q);
    cout<<p/t<<"/"<<q/t;
}