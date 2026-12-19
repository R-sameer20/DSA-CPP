#include<iostream>
#include<string>
#include<climits>
#define ll long long int
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        ll n = s.size();
        ll count = 0;
        ll maxOnes = INT_MIN;

        
        for(ll i = 0 ; i<n ; i++){
            if(s[i] == '0'){
                maxOnes = max( count , maxOnes );
                count = 0;
            }
            else count++;
        }

        maxOnes = max( count , maxOnes );
        count = 0;
        ll k = 0;
        for(ll i = 0 ; i<n ; i++ ){
            if(s[i] == '0'){
                k = i;
                break;
            }
            else count++;
        }
        
        for(ll i = n-1 ; i>=0 && i>k ; i--){
            if(s[i] == '0') break;
            else count++;
        }
        maxOnes = max( count , maxOnes);

        ll ans = maxOnes;
        ll temp = ((maxOnes+1)/2) * ((maxOnes+1) - (maxOnes+1)/2 );
        ans = max(ans , temp);
        cout<<ans<<"\n";

        // if(ans == n){
        //     cout<<ans<<"\n";
        // }
        // else{
        //     for(ll i = 1 ; i<maxOnes ; i++){
        //         ll temp = (maxOnes -i + 1) * i;
        //         ans = max(ans , temp);
        //     }
        //     // int temp = ((maxOnes+1)/2) * ((maxOnes+1) - (maxOnes+1)/2 );
        //     // ans = max(ans , temp);
        //     cout<<ans<<"\n";
        // }
        




    }

}