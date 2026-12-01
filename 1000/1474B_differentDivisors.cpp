#include<bits/stdc++.h>

using namespace std;

bool isprime(int n){
    if(n<2) return false;
    for(int i =2;i*i <= n;i++){
        if(n%i == 0) return false;
    }
    return true;
}
int nextPrime(int n){
    while(!isprime(n)){
        n++;
    }
    return n;
}
void solve(){
    int d;
    cin >> d;
    int p = nextPrime(d+1);
    int q = nextPrime(p+d);
    cout << p*q << "\n";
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