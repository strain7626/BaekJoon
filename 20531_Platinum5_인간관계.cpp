#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const ll MOD=1e9+7;

int N,M,uni[5050];
ll s[5050][5050];

int uf(int n) { return n==uni[n]?n:uni[n]=uf(uni[n]); }

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin>>N>>M;
    
    for(int i=1;i<=N;i++) uni[i]=i;

    s[0][0]=1;
    for(int n=1;n<=N;n++) for(int k=1;k<=n;k++) s[n][k]=(s[n-1][k-1]+k*s[n-1][k])%MOD;
    for(int n=1;n<=N;n++) for(int k=1;k<=n;k++) s[n][0]=(s[n][0]+s[n][k])%MOD;

    int cnt=N;
    for(int i=1;i<=M;i++) {
        int u,v; cin>>u>>v;
        if(uf(u)!=uf(v)) cnt--,uni[uf(u)]=uf(v);
        cout<<s[cnt][0]<<'\n';
    }
}