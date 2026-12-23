#include<iostream>
#include<vector>
#include<cstring>
using namespace std;

void arrange(int arr[] , int limit , int sz ){
    for(int i = 0 ; i<sz ; i++){
        if(arr[i] < limit) arr[i]++;
    }
    return;
}

using namespace std;
int main(){
  
    int n , queries;
    cin>>n>>queries;
    int arr[51];
    memset(arr, -1, sizeof(arr));
    int x;
    for(int i = 1 ; i<=n ; i++){
        cin>>x;
        if(arr[x] == -1) arr[x] = i;
    }
    int que[queries];
    memset(que, 0, sizeof(que));
    for(int i = 0 ; i<queries ; i++){
        cin>>que[i];
    }
    vector<int> ans;
    int sz = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0 ; i<queries ; i++){
        cout<<arr[que[i]]<<" ";
        // ans.push_back(arr[que[i]]);
        arrange(arr , arr[que[i]] , sz);
        arr[que[i]] = 1;
    }
    // for(int i = 0 ; i<ans.size() ; i++){
    //     cout<<ans[i]<<" ";
    // }
    cout<<"\n";    
}