#include<iostream>
#include<climits>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n] , brr[n];
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        for(int i = 0 ; i<n ; i++){
            cin>>brr[i];
        }

        // int l = 0 , r = n-1;
        // for(int i = 0 ; i<n ; i++){
        //     if(arr[i] == brr[i]) continue;
        //     l = i;
        //     break;
        // }
        // if(l==-1){
        //     cout<<l<<" "<<r<<"\n";
        //     continue;
        // }

        int l = 0, r = n - 1;
        while (l < n && arr[l] == brr[l]) l++;
        while (r >= 0 && arr[r] == brr[r]) r--;

        // int i = l;
        // while(i<n && arr[i] != brr[i] ){
        //     i++;
        // }
        // r = i-1;
        // int mn = INT32_MAX;
        // int mx = INT32_MIN;
        // for(int i = l ; i<=r ; i++){
        //     mn = min(brr[i] , mn);
        //     mx = max(brr[i] , mx);
        // }
        // while(l>0 && brr[l-1]<=mn){
        //     l--;
        //     mn = brr[l];
        // }
        // while(r<n-1 && brr[r+1] >= mx){
        //     r++;
        //     mx = brr[r];
        // }

        while (l > 0 && brr[l - 1] <= brr[l]) l--;
        while (r < n - 1 && brr[r + 1] >= brr[r]) r++;

        cout<<l+1<<" "<<r+1<<"\n";
    }
}