#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll factorial(ll n){
    ll ans = 1;
    for(ll i = 1; i <= n; i++){
        ans *= i;
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    return 0;
}