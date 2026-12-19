#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        // if(n == 0){
        //     cout<<0<<"\n";
        //     continue;
        // }
        int i = 0 , j = n-1;
        int count = 0;
        // int rightWeight = arr[n-1] , leftWeight = arr[0];
        while(i<j){
            if(arr[i] == arr[j]){
                count = max(count , ((i+1)+(n-j)));
                i++ , j--;
                arr[i]+=arr[i-1];
                arr[j]+=arr[j+1];
            }
            else if(arr[i] < arr[j]){
                i++;
                arr[i]+=arr[i-1];
            }
            else{
                j--;
                arr[j]+=arr[j+1];
            }
        }

        cout<<count<<"\n"; 
    }
}