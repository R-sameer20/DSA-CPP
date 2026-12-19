#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;

vector<list<int>> graph;
int v;

void addEdge(int scr , int dest , bool biDir = true){
    graph[scr].push_back(dest);
    if(biDir) graph[dest].push_back(scr);   
}

void display(){
    for(int i = 0 ; i<v ; i++){
        cout<<i<<" --> ";
        for(auto el : graph[i]){
            cout<<el<<" , ";
        }
        cout<<"\n";
    }
}

bool DFS(int scr, int parent , unordered_set<int> &visited){
    visited.insert(scr);
    for(auto neighbour : graph[scr]){
        if(visited.count(neighbour) && neighbour!=parent){
            // cycle detected
            return true;
        }
        if(!visited.count(neighbour)){
            bool result = DFS(neighbour , scr , visited);
            if(result == true) return true;
        }
    }
    return false;
}

bool hasCycle(){
    unordered_set<int> visited;
    for(int i = 0 ; i<v ; i++){
        if(!visited.count(i)){
            bool result = DFS(i , -1 , visited);
            if(result == true) return true;
        }
    }
    return false;
}

int main(){
    cin>>v;
    graph.resize(v , list<int> ());
    int e;
    cin>>e;
    while(e--){
        int s , d;
        cin>>s>>d;
        addEdge(s,d,false);
    }
    // display();
    bool b = hasCycle();
    cout<<b<<"\n";
}