#include<iostream>
#include<vector>
#include <bits/stdc++.h>
using namespace std;

int find(vector<int> &parent , int x){
    // this return that to wich group/cluster x belongs too
    if(parent[x] == x) return x;
    return parent[x] = find(parent , parent[x]);
}

bool Union(vector<int> &parent , vector<int> &rank , int a , int b ){
    a = find(parent , a);
    b = find(parent , b);

    if(a==b) return true ;
    if(rank[a] >= rank[b]){
        rank[a]++;
        parent[b] = a;   
    }
    else{
        rank[b]++;
        parent[a] = b;
    }
    return false;
}


int main(){
    int n , m;
    cin>>n>>m;
    // n -> number of element  , m-> no of queries union or find either

    vector<int> parent(n+1);
    vector<int> rank(n+1 , 0);

    for(int i = 0 ; i<=n ; i++){
        parent[i] = i;
    }

    while(m--){
        
        int x , y;
        cin>>x>>y; 
        bool flag = Union(parent , rank , x , y);
        if(flag) cout<<"Cycle detected \n";
           
        
    }
}