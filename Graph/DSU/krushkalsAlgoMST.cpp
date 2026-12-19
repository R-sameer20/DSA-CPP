#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long int
using namespace std;

int find(vector<int> &parent , int a){
    if(parent[a] == a) return parent[a];
    return parent[a] = find(parent , parent[a]);
}
void Union(vector<int> &parent , vector<int> &rank , int a , int b){
    a = find(parent , a);
    b = find(parent , b);

    if(a == b) return;

    if(rank[b] <= rank[a]){
        rank[a]++;
        parent[b] = a;
    }
    else{
        rank[b]++;
        parent[b] = a;
    }
}

struct Edge{
    int scr ;
    int dest ;
    int wt;
};

bool cmp(Edge e1 , Edge e2){
    return e1.wt < e2.wt;
}

ll kruskals(vector<Edge> &input , int n , int e){
    sort(input.begin() , input.end() , cmp);

    vector<int> parent(n+1);
    vector<int> rank(n+1 , 1);

    for(int i = 0 ; i<=n ; i++){
        parent[i] = i;
    }

    int edgeCount = 0;
    int i = 0;
    ll ans = 0;
    while(i<input.size() && edgeCount < n-1 ){
        Edge curr = input[i];

        int srcParent = find(parent , curr.scr);
        int destParent = find(parent , curr.dest);

        if(srcParent != destParent){
            Union(parent , rank , srcParent , destParent);
            ans+=curr.wt;
            edgeCount++;
        }
        i++;
    }
    return ans;

}

int main(){
    int n , e;
    cin>>n>>e;
    vector<Edge> edgeArr(e);
    for(int i = 0 ; i<e ; i++){
        cin>>edgeArr[i].scr>>edgeArr[i].dest>>edgeArr[i].wt;
    }
    cout<<kruskals(edgeArr , n , e)<<"\n";
    return 0;

}