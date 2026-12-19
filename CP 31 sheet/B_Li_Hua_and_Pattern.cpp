#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n , k ;
        cin>>n>>k;
        int arr[n][n];
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<n ; j++){
                cin>>arr[i][j];
            }
        }
        int count = 0;
        bool check = true;
        int l;
        n%2==0 ? l = n/2 : l=(n+1)/2 ;
        for(int i = 0 ; i<l ; i++){
            if(i == n-1-i){
                    for(int g = 0 ; g<n/2 ; g++){
                        if(arr[i][g] != arr[n-1-i][n-1-g]) count++;
                        if(count>k){
                            check = false;
                            break;
                        }
                    }
            }
            else{
                for(int j = 0 ; j<n ; j++){
                    if(arr[i][j]!=arr[n-1-i][n-1-j]){
                        count++;
                    }
                    if(count>k){
                        check = false;
                        break;
                    }
                    if(!check) break;
                }
            }
            
        }
        if(!check){
            cout<<"NO\n";
        }
        else{
            if(n % 2 == 0 && (k - count) % 2 != 0){
                cout<<"NO\n";
            }
            else cout<<"YES\n";
        }
        
    }
    return 0;
}