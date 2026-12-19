#include<iostream>
#include<vector>
using namespace std;

int find(vector<int> &parent , int x){
    // this return that to wich group/cluster x belongs too
    if(parent[x] == x) return x;
    return parent[x] = find(parent , parent[x]);
}

void Union(vector<int> &parent , vector<int> &rank ,  vector<int> &sz , vector<int> &minimal , vector<int> &maximal , int a , int b ){
    a = find(parent , a);
    b = find(parent , b);

    if(a==b) return ; //a snd b belong to same set

    if(rank[a] > rank[b]){
        rank[a]++;
        parent[b] = a; 
        sz[a]+=sz[b];
        minimal[a] = min(minimal[a] , minimal[b]);
        maximal[a] = max(maximal[a] , maximal[b]); 
    }
    else{
        rank[b]++;
        parent[a] = b;
        sz[b]+=sz[a];
        minimal[b] = min(minimal[a] , minimal[b]);
        maximal[b] = max(maximal[a] , maximal[b]); 
    }
}


int main(){
    int n , m;
    cin>>n>>m;
    // n -> number of element  , m-> no of queries union or find either

    vector<int> parent(n+1);
    vector<int> size(n+1 , 1);
    vector<int> rank(n+1 , 0);
    vector<int> minimal(n+1);
    vector<int> maximal(n+1);

    for(int i = 0 ; i<=n ; i++){
        parent[i] = minimal[i] = maximal[i] = i;
    }

    while(m--){
        string str;
        cin>>str;
        
        if(str == "union" ){
            int x , y;
            cin>>x>>y;
            Union(parent , rank , size , minimal , maximal , x , y);
        }
        else{
            int x;
            cin>>x;
            x = find(parent , x);
            cout<<minimal[x]<<" "<<maximal[x]<<" "<<size[x]<<"\n";
        }
    }
}