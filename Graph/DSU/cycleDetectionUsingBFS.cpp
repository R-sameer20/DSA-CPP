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

bool BFS(int src){
    unordered_set<int> visited;      
    queue<int> qu;
    vector<int> parent(v , -1);
    qu.push(src);
    visited.insert(src);
    while(!qu.empty()){
        int curr = qu.front();
        qu.pop();
        for(auto neighbour : graph[curr]){
            if(visited.count(neighbour) && parent[curr]!=neighbour) return true;
            if(!visited.count(neighbour)){
                visited.insert(neighbour);
                parent[neighbour] = curr;
                qu.push(neighbour);
            }
        }
    }

}

bool hasCycle(){
    unordered_set<int> visited;
    for(int i = 0 ; i<v ; i++){
        if(!visited.count(i)){
            bool result = BFS(i);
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