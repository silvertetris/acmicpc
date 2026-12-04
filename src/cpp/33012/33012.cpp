#include <bits/stdc++.h>

#define ll long long
#define ld long double

using namespace std;

void solve() {
    int n;
    cin>>n;
    list<int> arr;
    bool flag= false;
    for(int i=n; i>=1; i--) {
        if(!flag) {
            arr.push_back(i);
        }
        else {
            arr.push_front(i);
        }
        flag = !flag;
    }

    for(auto i:arr) {
        cout<<i<<" ";
    }
    cout<<"\n";
    ll ans = (ll)n * (ll)(n+1)/(ll)2;
    if(ans%2==1) {
        cout<<ans/2 +1<<"\n";
    }
    else {
        cout<<ans/2<<"\n";
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}