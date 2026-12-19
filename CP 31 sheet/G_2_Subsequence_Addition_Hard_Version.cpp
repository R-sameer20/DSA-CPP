#include<iostream>
#include<algorithm>
#include<vector>
#define ll long long int
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> arr(n);
        for(ll i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        sort(arr.begin() , arr.end());
        bool check = true;

        if(arr[0]!=1){
            cout<<"NO\n";
            continue ;
        }
        if(n==1){
            cout<<"YES\n";
            continue; 
        }
        
        else{
            // vector<ll> prefixSum = arr;
            // for(ll i = 1 ; i<n ; i++){
            //     prefixSum[i] = prefixSum[i]+prefixSum[i-1];
            // }
            for(ll i = 1 ; i<n ; i++){
                if(arr[i]> arr[i-1]){
                    check = false;
                    break;
                }
                else{
                    arr[i]+=arr[i-1];
                }
            }
            check ? cout<<"YES\n" : cout<<"NO\n";
        }
        

    }
    return 0;
}