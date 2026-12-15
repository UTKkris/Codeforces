#include<bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int>a(n);
    vector<int>b(n);
    vector<int>c(n);
    vector<pair<int,int>>apair;
    vector<pair<int,int>>bpair;
    vector<pair<int,int>>cpair;
    for(int i =0;i<n;i++){
        cin >> a[i];
    }
    for(int i = 0;i<n;i++){
        cin >> b[i];
    }
    for(int i =0;i<n;i++){
        cin >> c[i];
    }
    for(int i =0;i<n;i++){
        apair.push_back({a[i],i});
        bpair.push_back({b[i],i});
        cpair.push_back({c[i],i});
    }
    sort(apair.begin(),apair.end(),greater<pair<int,int>>());
    sort(bpair.begin(),bpair.end(),greater<pair<int,int>>());
    sort(cpair.begin(),cpair.end(),greater<pair<int,int>>());
    int sum = 0;
    for(int i =0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k = 0;k<3;k++){
                if(apair[i].second!=bpair[j].second && bpair[j].second!=cpair[k].second && apair[i].second != cpair[k].second){
                    sum = max(sum,(apair[i].first+bpair[j].first+cpair[k].first));
                }
            }
        }
    }
    cout << sum << "\n";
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