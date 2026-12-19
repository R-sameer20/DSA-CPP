// to resolve the dependency using  bfs;
#include<iostream>
#include<list>
#include<vector>
#include<queue>
#include<unordered_set>
// #include<bits>/stdc++.h>
using namespace std;

vector<list<int> > graph;
int v;

void addEdge(int a , int b , bool bidir = true){
    graph[a].push_back(b);
    if(bidir){
        graph[b].push_back(a);
    }
}

void topoBFS(){
    //KAHN'S ALGO
    vector<int> inDegree(v , 0);
    for(int i = 0 ; i<v ; i++){
        for(auto neighbour : graph[i]){
            inDegree[neighbour]++;
        }
    }
    queue<int> qu;
    unordered_set<int> visited;

    for(int i = 0 ; i<v ; i++){
        if(inDegree[i] == 0){
            qu.push(i);
            visited.insert(i);
        }
    }

    while(!qu.empty()){
        int node = qu.front();
        cout<<node<<" ";
        qu.pop();
        for(auto neighbour : graph[node] ){
            if(!visited.count(neighbour)){
                inDegree[neighbour]--;
                if(inDegree[neighbour] == 0){
                    qu.push(neighbour);
                    visited.insert(neighbour);
                }
            }
        }
    }

}

int main(){
    cin>>v;
    int e;
    cin>>e;
    graph.resize(v , list<int>());
    while(e--){
        int x , y;
        cin>>x , y;
        addEdge(x, y , false);
    }
    topoBFS();
    return 0;
}