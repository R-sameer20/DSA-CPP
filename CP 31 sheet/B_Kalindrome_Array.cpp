#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool check(vector<int> &arr , int x , int n){
    int i = 0 , j = n-1 ; 
    while(i<j){
        if(arr[i] == x) i++;
        else if(arr[j] == x) j--;
        else if(arr[i]!=arr[j]) return false ;
        else {
            i++ , j--;
        }
    }
    return true ;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr;
        int x;
        for(int i = 0 ; i<n ; i++){
            cin>>x;
            arr.push_back(x);
        }
    


        int i = 0 , j = n-1;
        bool flag = true;
        while(i<j){
            if(arr[i]!=arr[j]){
                flag = check(arr , arr[i] , n) || check(arr , arr[j] , n);
                break;
            }
            i++ , j-- ;
        }
        if(flag) cout<<"YES\n";
        else cout<<"NO\n";
    }
}