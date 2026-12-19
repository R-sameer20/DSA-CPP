#include<iostream>
#include<vector>
#include<climits>
#define ll long long int 
using namespace std;
int gcd(int a, int b) {
    if (a == 0) return b;   
    return gcd(b%a, a);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(1001 , -1);
        int mxInt = INT_MIN;
        for(int i = 1 ; i<=n ; i++){
            int x ;
            cin>>x;
            mxInt = max(mxInt , x);
            arr[x] = i;
        }
        int mx = INT_MIN;
        for(int i = 1 ; i<=mxInt ; i++){
            for(int j = i ; j<=mxInt ; j++){
                if((arr[i]!=-1 && arr[j]!=-1) && gcd(i , j) == 1){
                    mx = max(mx , (arr[i]+arr[j]));
                }
            }
        }
        mx == INT_MIN ? cout<<-1<<"\n" :  cout<<mx<<"\n";
        
    }
    return 0;
}