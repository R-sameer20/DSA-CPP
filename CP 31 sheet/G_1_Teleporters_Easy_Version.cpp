#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n ,  c;
        cin>>n>>c;
        // vector<pair<int,int> >arr;
        vector<int> arrSum;
        for(int i = 0 ; i<n ; i++){
            int x;
            cin>>x;
            arrSum.push_back(x+i+1);
        };
        sort(arrSum.begin() , arrSum.end());
        int count = 0;
        int i = 0;
        while(i<n  && c>0 && c >= arrSum[i]){
            count++;
            c-=arrSum[i++];
        }
        cout<<count<<"\n";
        

    }
    return 0;
}