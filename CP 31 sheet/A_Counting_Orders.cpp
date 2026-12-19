#include<iostream>
#include<vector>
#include<algorithm>

#define ll long long int
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> a(n) , b(n);
        for(int i = 0 ; i<n ; i++) cin>>a[i];
        for(int i = 0 ; i<n ; i++) cin>>b[i];

        sort(a.begin() , a.end());
        sort(b.begin() , b.end());
        
        int i = 0 , j = 0 ;

        // my approch TC->O(n) , SC->O(NlogN)
        // vector<ll> ans;
        // while(i<n && j<n){
        //     if(b[j] < a[i]){
        //         j++;
        //     }
        //     else{
        //         ans.push_back(j - i);
        //         i++;
        //     }
        // }
        // while(i<n){
        //     ans.push_back(j-i);
        //     i++;
        // }
        // ll combination = 1;
        // ll MOD = 1000000007;
        // for(int k = 0; k < ans.size(); k++){
        //     if(ans[k] <= 0){
        //         combination = 0;
        //         break;
        //     }
        //     combination = (combination * ans[k]) % MOD;
        // }
        // cout<<combination<<"\n";



        // reduced space complexity to O(1)
        ll combination = 1;
        ll MOD = 1000000007;
        for (int i = 0; i < n; i++) {
            while (j < n && b[j] < a[i])  j++;
            ll choices = j - i;
            if (choices <= 0) {
                combination = 0;
                break;
            }
            combination = (combination * choices) % MOD;
        }
        
        cout << combination << "\n";
    }
    return 0;
}