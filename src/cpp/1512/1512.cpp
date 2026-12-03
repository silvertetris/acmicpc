#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;

void solve() {
    int m;
    cin>>m;
    string s;
    cin>>s;
    /*
    A, G, T, C만 있음
    idx 배열
    1. 언제나 최대 주기를 유지하지 않을 수가 있음
    2. 그렇다면 주기마다 모든 경우를 따져보기?
    3. 3000번을 3000번? 9* 10^6
    */
    int ans = 3000;
    for(int i=1; i<=m; i++) {
        int temp = 0;
        for(int j=0; j<i; j++) {
            int a=0;
            int c=0;
            int g=0;
            int t=0;
            for(int k=j; k<s.size(); k+=i) {
                if(s[k] == 'A') a++;
                else if(s[k] == 'C') c++;
                else if(s[k] == 'G')g++;
                else t++;

            }
            temp+= max({a, c, g, t});
        }
        ans = min(ans, (int)s.size()-temp);
    }
    cout<<ans<<"\n";
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}