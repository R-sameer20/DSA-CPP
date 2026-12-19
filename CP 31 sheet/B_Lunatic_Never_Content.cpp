#include<iostream>
#include<vector>
using namespace std;

int gcd (int a , int b){
    if(b == 0) return a;
    return gcd(b , a%b);
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0 ; i<n ; i++) cin>>arr[i];

        if(arr.size() == 0){
            cout<<arr[0]<<"\n";
            continue;
        }

        int i = 0 , j = n-1;
        vector<int> temp;
        while(i<=j){
            int k = abs(arr[i] - arr[j--]);
            temp.push_back(k);
            i++;
        }
        if(temp.size() == 1){
            cout<<temp[0]<<"\n";
            continue;
        }
        int result = temp[0];
        for(int i = 0 ; i<temp.size() ; i++){
            result = gcd(result , temp[i]);
        }
        cout<<result<<"\n";
        continue;

    }
    return 0;
}
