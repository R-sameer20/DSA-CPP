#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n , k;
        cin>>n>>k;
        vector<int> arr(n);
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        sort(arr.begin() , arr.end());
        int i = 0 , j = 1;
        bool flag = false;
        while(j<n && i<n){
            if(i == j) j++;
            else if(arr[j] - arr[i] == k){
                flag = true;
                break;
            }
            else if(arr[j] - arr[i] < k) j++;
            else i++;

            
        }
        if(flag) cout<<"YES\n";
        else cout<<"NO\n";

    }
}