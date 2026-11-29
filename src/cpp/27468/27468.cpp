#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;

void solve() {
    int n;
    cin>>n;
    int k = 0;
    if (n % 4 == 1) {
        k = 2;
    }

    cout << "YES\n";
    for (int i = 1; i <= n; i++) {
        int t = (i + k) % 4;
        int x = i;
        if (t == 1) {
            x = i + 1;
        }
        else if (t == 2) {
            x = i - 1;
        }

        cout << x<<" ";
    }
    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}