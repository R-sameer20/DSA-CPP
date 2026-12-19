#include<iostream>
#define ll long long int 
#define MOD (1000000000 + 7)
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        n %= MOD;
        ll fourNCube = (((((n*n)%MOD)*n)%MOD)*4)%MOD;
        ll threeNsquare = (((n*n)%MOD)*3)%MOD;
        ll ans = ((fourNCube + threeNsquare)%MOD-n+MOD) % MOD;
        ans = (ans * 337) % MOD;
        cout<<ans<<"\n";

    }
}