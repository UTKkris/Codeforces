#include<bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int noOpening = 0;
    int noClosing = 0;
    int count =0;
    for(int i =0;i<n;i++){
        
        if(s[i] == '('){
            noOpening++;
        }
        else if(s[i] == ')'){
            noClosing++;
        }
        if(noOpening-noClosing < 0){
            count ++;
            noClosing--;
        }
    }
    cout << count << "\n";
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