#include<iostream>
#include<vector>
using namespace std;

// void solve(vector<int> &arr ,int i , int &mx){
//     if(arr[i] == i) return ;
//     mx &= arr[i] & arr[arr[i]];
//     swap(arr[arr[i]] , arr[i]);
//     return solve(arr , arr[arr[i]] , mx);
// }

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int mx = -1;
        
        // for(int i = 0 ; i<n ; i++){
        //     if(arr[i]!=i){
        //         solve(arr , i  , mx);
        //     }
        // }

        for(int i = 0 ; i<n ; i++){
            int x ;
            cin>>x;
            if(x!=i){
                mx &= (x&i);
            }
        }

        cout<<mx<<"\n";
    }
}