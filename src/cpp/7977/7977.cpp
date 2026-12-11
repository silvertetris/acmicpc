#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a =0;
    int c = 0;
    int g=0;
    int t=0;
    vector<int> order;
    vector<int> order2;
    for(int i=0; i<n; i++) {
        if(s[i]== 'A') {
            a++;
        }
        else if(s[i] == 'C') {
            c++;
        }
        else if(s[i] == 'G') {
            g++;
        }else {
            t++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}