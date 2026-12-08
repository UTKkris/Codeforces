#include<bits/stdc++.h>

using namespace std;

void solve(){
    string a;
    string b;
    cin >> a;
    cin >> b;
    int n = a.size();
    int m = b.size();
    int i =0;
    int j =0;
    int count = 0;
    if(a == b){
        cout << 0 << "\n";
        return;
    }
    for(int i = 0;i<n;i++){
        for(int j =0;j<m;j++){
            int k =0;
            int currCount = 0;
            while((i+k)<n && (j+k)<m && a[i+k]==b[j+k] ){
                currCount++;
                k++;
            }
            count = max(count,currCount);
        }
    }
    cout << n+m-(2*count) << "\n";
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