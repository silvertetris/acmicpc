#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;

int INF = 1e9;
int n;
int dist[16][16];
int dp[16][1<<16];

int tsp(int cur, int visited) {
    if (visited == (1<<n) -1) return dist[cur][0];

    int &ret = dp[cur][visited];
    if(ret!=-1) return ret;
    
    ret = INF;
    for(int i=1; i<n; i++) {
        if(visited & (1<<i)) continue;
        ret = min(ret, dist[cur][i] + tsp(i, visited | (1<<i)));
    }
    return ret;
}
void solve() {
    cin>>n;
    memset(dp, -1, sizeof(dp));
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            int temp;
            cin>>temp;
            if(temp==0) {
                dist[i][j] =INF;
            }else {
                dist[i][j] = temp;
            }
        }
    }
    cout<<tsp(0, 1) <<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}   