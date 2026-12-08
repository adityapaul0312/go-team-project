#include <bits/stdc++.h>
using namespace std;
#define ll int64_t

ll gcd(ll a, ll b){
    if(a > b) return gcd(b,a);

    if(a == 0) return b;
    return gcd(b%a, a);
}

ll lcm(ll a, ll b){
    return (a/ gcd(a,b))*b;
}
ll minimum(ll a, ll b, ll c){
    return min({a,b,c});
}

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