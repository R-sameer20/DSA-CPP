#include<iostream>
#include<vector>
#define ll long long int
using namespace std;

ll GCD(ll a, ll b) {
    if (a == 0) return b;   
    return GCD(b%a, a);
}
int  main(){
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> arr(n);
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];   
        }
        for(int i = 1 ; i<n ; i++){
            arr[i]+=arr[i-1];
        }
        ll mxGCD = 1;
        for(int i = 0 ; i<n-1 ; i++){
            mxGCD = max(mxGCD , GCD(arr[i] , (arr[n-1] - arr[i])));
        }
        cout<<mxGCD<<"\n";
        
        // my approch to explaore every partition starting from 2 to n
        // but the optimal approch is to merge the block of partition and form a new partition 
        // we are aming for "d" to be maximum where d is the common divisor of all the block 
        // 
        // for(int par = 2 ; par<n ; par++){
        //     int idx = n-1/2;
        //     int preVal = arr[idx];
        //     for(int i = idx ; i<n ; i+=(n+1/par)){
        //         if(i == idx){
        //             mxGCD = max(mxGCD , gcd(preVal , arr[i]));
        //             preVal = arr[i];
        //         }
        //         else{
        //             mxGCD = max(mxGCD , gcd(preVal , arr[i] - preVal));
        //             preVal = arr[i];
        //         }
                
        //     }
        // }
        
    }
    return 0;
}