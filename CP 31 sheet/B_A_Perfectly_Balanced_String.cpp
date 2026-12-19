// pegion hole principle where if k unique charchter are present in the string then 
// no charecter should repeat itself till the next k char
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s ;
        cin>>s;
        int n  = s.size();
        vector<bool> isPresent(26 , false);
        for(int i = 0 ; i<n ; i++){
            isPresent[s[i] - 'a'] = true;
        }
        int k = 0;
        for(int i = 0 ; i<26 ; i++){
            if(isPresent[i]) k++;
        }
        vector<int> nextOccurrance(26 , 0);
        bool flag = true;
        for(int i = 0 ; i<n ; i++){
            int ch = s[i] - 'a';
            if(nextOccurrance[ch] == 0) nextOccurrance[ch] = i + k ;
            else{
                if(nextOccurrance[ch] > i){
                    flag = false;
                }
                else nextOccurrance[ch] = i + k;
            }
        }
        if(flag) cout<<"YES\n";
        else cout<<"NO\n";


            
        
    }
}







// #include<iostream>
// #include<vector>
// using namespace std;

// bool solve(vector<int> &freq , vector<bool> &isPresent ){
//     int mn = INT_MAX , mx = INT_MIN;

//     for(int i = 0 ; i<26 ; i++){
//         if(isPresent[i]){
//             mn = min(freq[i] , mn);
//             mx = max(freq[i] , mx);
//         }
//     }

//     if(mx - mn > 1) return false;
//     return true;
// }
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         string s;
//         cin>>s;
//         int n = s.size();
//         bool flag = true;
//         vector<bool> isPresent(26 ,  false);
//         for(int i = 0 ; i<n ; i++){
//             isPresent[s[i] - 'a'] = true;
//         }
//         for(int i = 0 ; i<n ; i++){
//             vector<int> freq(26 , 0);
//             for(int j = i ; j<n ; j++){
//                 freq[s[j] - 'a']++;
//                 if(!solve(freq , isPresent)){
//                     flag = false;
//                     break;
//                 }
//             }
//             if(!flag) break;
//         }
//         flag ? cout<<"YES\n" : cout<<"NO\n";
//     }
// }