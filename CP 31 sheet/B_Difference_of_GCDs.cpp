#include<iostream>
#include<vector>
#define ll long long int
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n , l , r ;
        cin>>n>>l>>r;
        // if(r-l+1 < n){
        //     cout<<"NO\n";
        //     continue;
        // }
        
        // core intution is that to map the i to the any number fall 
        // under the window r to l, where the number x from r to l 
        // where the i must cmpletely divide the x 
        // if we found atleast 1 number x which execed the limit while operating with i 
        // return NO
        vector<ll> arr;
        bool flag = true;
        for(int i = 1 ; i<=n ; i++){
            ll x = l;
            if(x%i==0) arr.push_back(x); 
            else{
                x = x + (i - (x%i));
                if(x>=l && x<=r){
                    arr.push_back(x);      
                }
                else{
                    flag = false;
                    break;
                }

                
            }
                
        }
        
        if(!flag){
            cout<<"NO\n";
        }
        else{
            cout<<"YES\n";
            for(int i = 0 ; i<n ; i++){
                cout<<arr[i]<<" ";
            }
            cout<<"\n";
        }
        
    }
    return 0;
}