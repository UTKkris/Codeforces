#include<bits/stdc++.h>

using namespace std;

void solve(){
    long long x;
    long long y;
    long long k;
    cin >> x >> y >> k;
    long long totalSticksRequired = k*y+k;
    long long stickTrade = (totalSticksRequired-1 + (x-1)-1)/(x-1);
    long long coalTrade = k;
    cout << stickTrade+coalTrade << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}