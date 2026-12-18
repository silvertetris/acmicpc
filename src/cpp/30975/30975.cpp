#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;
int INF = 1e9;

int dist[16][16];
int dp[16][1<<16];
vector<int> p;//i는 p_i보다 늦게 찍어야함, 그니까 i에서 p_i가는건 안됨
int n, m;

int tsp(int cur, int visited) {
    if(visited ==(1<<n+1)-1) return dist[cur][n+1];//다 방문

    int &ret = dp[cur][visited];
    if(ret!=-1) return ret;

    ret = INF;
    for(int i=1; i<=n; i++) {
        if(visited & (1<<i)) continue;
        if(p[i] != i && !(visited & (1<<p[i]))) continue;
        ret = min(ret, dist[cur][i] + tsp(i, visited | (1<<i)));
    }
    return ret;
}

void solve() {
    cin>>n>>m;
    memset(dp, -1, sizeof(dp));
    fill(&dist[0][0], &dist[0][0] + 16*16, INF);
    p.assign(n+1, 0);
    for(int i=1; i<=n; i++) {
        int temp;
        cin>>temp;
        p[i] = temp;
    }
    for(int i=0; i<m; i++) {
        int u, v, w;
        cin>>u>>v>>w;
        dist[u][v] = min(dist[u][v], w);
    }
    int ans = tsp(n+1, 1);
    if(ans>=INF) {
        cout<<-1<<"\n";
    }else {
        cout<<ans<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}