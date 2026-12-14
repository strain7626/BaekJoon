#include <bits/stdc++.h>

using namespace std;

const int MOD=1e9;
long long N,DP[1000001];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    DP[1]=0,DP[2]=1;
    cin>>N;
    for(int i=3;i<=N;i++) DP[i]=(i-1)*(DP[i-1]+DP[i-2])%MOD;
    cout<<DP[N];
}