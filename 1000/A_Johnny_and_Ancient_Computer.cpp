#include<bits/stdc++.h>

using namespace std;

void solve(){
    long long a;
    long long b;
    cin >> a >> b;
    int p =0;
    int q =0;
    long long bitShifts = 0;
    long long noOperations = 0;
    while(a>0 && a%2==0){
        a = a/2;
        p++;
    }
    while(b>0 && b%2 == 0){
        b = b/2;
        q++;
    }
    if(a == b){
        bitShifts = abs(p-q);
        while(bitShifts > 0){
            if(bitShifts > 2){
                bitShifts = bitShifts - 3;
                noOperations++;
            }
            else if(bitShifts <= 2 && bitShifts > 1){
                bitShifts = bitShifts -2;
                noOperations++;
            }
            else{
                bitShifts = bitShifts -1;
                noOperations++;
            }
        }
        cout << noOperations << "\n";
    }
    else{
        cout << "-1" << "\n";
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