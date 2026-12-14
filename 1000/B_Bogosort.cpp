#include<bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int>nums(n);
    for(int i =0;i<n;i++){
        cin >> nums[i];
    }
    sort(nums.rbegin(),nums.rend());
    for(int i =0;i<n;i++){
        cout << nums[i] << " ";
    }
    cout << "\n";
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