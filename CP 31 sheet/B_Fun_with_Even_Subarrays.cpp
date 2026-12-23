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
        if(n == 1){
            cout<<0<<"\n";
            continue;
        }

        int ans = 0 , count = 1;
        int i = n-2 ;
        while(i>=00){
            if(arr[i] == arr[n-1]){
                i--;
                count++; // increasing the suffix length of the matching element 
            }
            else{
                ans++; // atleast ont mismatch spoted one operation require to change in matching 
                i-=count; //hence all the elements which are turned before will be considered and changed to the desired
                count*=2; 
            }
        }
        cout<<ans<<"\n";
    }
}