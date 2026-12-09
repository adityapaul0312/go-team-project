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

vector<ll> build_spf(ll MAXN){ // this should be precomputed right..
    vector<ll> spf(MAXN+1);
    for(ll i = 1; i<=MAXN; i++){spf[i] = i;}

    for(ll i = 2; i*i<=MAXN; i++){
        if(spf[i] == i){    // its prime right
            for(ll j = i*i; j <= MAXN ; j+= i){
                if(spf[j] == j) spf[j] = i; 
            }
        }
    }
    return spf;
}
vector<ll> prime_factors(ll x, vector<ll> &spf){
    // note: perform the build_spf first inside int_main and then pass that spf to prime_factorisation

    vector<ll> factors;
    while(x > 1){
        ll p = spf[x];
        while(x%p == 0){
            x/=p;
        }
        factors.push_back(p);
    }
    return factors;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    return 0;
}