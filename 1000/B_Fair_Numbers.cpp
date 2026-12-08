#include<bits/stdc++.h>

using namespace std;

long long lcm(long long n) {
    long long lcm1 = 1;
    long long digit1 = 0;
    while(n>0){
        digit1 = n%10;
        n = n/10;
        if(digit1 == 0){
            continue;
        }
        lcm1 = (lcm1 / __gcd(lcm1,digit1)) * digit1;
    }
    return lcm1;
}

void solve(){
    long long n;
    cin >> n;
    while(n%lcm(n) != 0){
        n++;
    }
    cout << n << "\n";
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