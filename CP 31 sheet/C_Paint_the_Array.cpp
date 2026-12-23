#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#define ll long long int 
using namespace std;
ll gcd(ll a, ll b) {
    if (b == 0) return a; 
    return gcd(b, a % b);
}

int main(){
    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        ll minGcdEvenIdx = INT_MAX;
        ll minGcdOddIdx = INT_MAX;
        vector<ll> arr(n);
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }

        if(n == 1){
            cout<<0<<"\n";
            continue;
        }
        ll evenGcd = 0 , oddGcd = 0;
        for(int i = 0 ; i<n ; i++){
            if(i%2 == 0) evenGcd = gcd(arr[i] , evenGcd);
            else oddGcd = gcd(arr[i] , oddGcd);
        }
        bool checkEven = true;
        for(int i = 1 ; i<n ; i+=2){
            if(arr[i]%evenGcd == 0){
                checkEven = false;
                break;
            }
        }
        if(checkEven){
            cout<<evenGcd<<"\n";
            continue;
        }
        bool checkOdd = true;
        for(int i = 0 ; i<n ; i+=2){
            if(arr[i]%oddGcd == 0){
                checkOdd = false;
                break;
            }
        }
        if(checkOdd){
            cout<<oddGcd<<"\n";
            continue;
        }
        
        else cout<<0<<"\n";
    }
}