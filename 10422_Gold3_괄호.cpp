#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const ll MOD=1e9+7;
ll DP[5050][5050];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    DP[0][0]=1;
    for(int i=1;i<=5000;i++) for(int j=0;j<=i;j++) DP[i][j]=(DP[i-1][j+1]+(j?DP[i-1][j-1]:0))%MOD;
    int T; cin>>T; while(T--) { int N; cin>>N; cout<<DP[N][0]<<'\n'; }
}