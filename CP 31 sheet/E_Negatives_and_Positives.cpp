#include<iostream>
#include <climits>
#define ll long long int
using namespace std;
int main(){
    ll  t;
    cin>>t;
    while(t--){
        ll  n ;
        cin>>n;
        ll  neg = 0;
        ll  sum = 0;
        ll mn = INT_MAX;
        for(int i = 0 ; i<n ; i++){
            ll  x ;
            cin>>x;
            if(x<0){
                neg++;
            }
            sum+=(abs(x));
            mn = min(abs(x), mn);
        }
        if(neg%2==0){
            cout<<sum<<"\n";
        }
        else{
            sum = sum - (2*mn);
            cout<<sum<<"\n";
        }

    }
}