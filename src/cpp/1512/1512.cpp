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
        string diff = s.substr(0, i);
        int temp = 0;
        for(int j=0; j<s.size(); j+=i) {//s에서 i(주기) 만큼 건너뛰어서 diff랑 비교
            for(int k=0; k<m; k++) {
                if(j+k>s.size()) {
                    break;
                }
                if(s[j+k]!=diff[k]) {
                    temp++;
                }   
            }
        }
        ans = min(temp, ans);
    }
    cout<<ans<<"\n";
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}