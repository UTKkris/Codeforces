#include<bits/stdc++.h>
 
using namespace std;

void solve(){
    int n;
    int m;
    cin >> n >> m;
    vector<vector<int>>mat(n,vector<int>(m));
    for(int i =0;i<n;i++){
        for(int j =0;j<m;j++){
            cin >> mat[i][j];
        }
    }
    int row = 0;
    int col = 0;
    long long sum = 0;
    int negCount = 0;
    long long minAbs = LLONG_MAX;
    for(int i =0;i<n*m;i++){
        row = i/m;
        col = i%m;
        if(mat[row][col] < 0){
            negCount++;  
        }
        minAbs = min(minAbs, abs(1LL * mat[row][col]));
        sum+=abs(mat[row][col]);
    }
    if(negCount % 2 == 0){
        cout << sum << "\n";
    }
    else if(negCount % 2 != 0){
        cout << sum - 2*minAbs << "\n";
    }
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