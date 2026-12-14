#include<bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    bool flag = true;
    int index1=0;
    int index2=0;
    for(int i =1;i<n;i++){
        if(s[i]-'a' >= s[i-1]-'a'){
            continue;
        }
        else{
            index1 = i;
            index2 = i-1;
            flag = false;
            break;
        }
    }
    if(flag == false){
        cout << "YES" <<"\n";
        cout << index2+1 << " " << index1+1 << "\n";
    }
    else{
        cout << "NO" << "\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}

