#include<iostream>
using namespace std ;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int brr[n];
        for(int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        for(int i = 0 ; i<n ; i++){
            cin>>brr[i];
        }
        int arrSum[n];
        arrSum[0] = arr[0];
        int brrSum[n];
        brrSum[0] = brr[0];

        for(int i = 1 ; i<n ; i++){
            arrSum[i] = arrSum[i-1] + arr[i];
            brrSum[i] = brrSum[i-1] + brr[i];
        }
        int windowSize = 1;
        int i = 0 ; 
        int j = 1;
        int l=0 , r=1;
        while(j<n && i<n){
            while(brr[j-1]<=brr[j]) j++;
            if((windowSize < (j - i)) && ((arrSum[j] - arrSum[i-1]) == (brrSum[j] - brrSum[i-1]))){
                windowSize = j - i;
                l = i;
                r = j;
            }
            i = j;
            j++;
        }
         if((windowSize < (j - i)) && ((arrSum[j] - arrSum[i-1]) == (brrSum[j] - brrSum[i-1]))){
                windowSize = j - i;
                l = i;
                r = j;
            }
        cout<<l+1<<" "<<r<<"\n";


        

    }
}