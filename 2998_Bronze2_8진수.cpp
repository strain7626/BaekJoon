#include <bits/stdc++.h>
using namespace std;

int main() {
    string b;
    cin >> b;

    int pad=(3-b.size()%3)%3;
    b=string(pad,'0')+b;

    string ans;
    for(int i=0;i<b.size();i+=3)
        ans+=char('0'+(b[i]-'0')*4+(b[i+1]-'0')*2+(b[i+2]-'0'));
    cout << ans;
}