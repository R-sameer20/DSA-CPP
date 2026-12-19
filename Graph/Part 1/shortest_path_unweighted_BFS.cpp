#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
#include<queue>
#include <cstdint>
#include<limits>


using namespace std;

vector<list<int> > graph;

unordered_set<int> visited;

void add_edge(int scr , int dest , bool bi_directional = true ){
    graph[scr].push_back(dest);
    if(bi_directional){
        graph[dest].push_back(scr);
    }
    return ;
}

void bfs(int scr , int dest , vector<int> &distance){
    queue<int> qu;
    visited.clear();
    
    distance[scr] = 0;
    visited.insert(scr);
    qu.push(scr);
    while(!qu.empty()){
        int current = qu.front();
        cout<<current<<" ";
        qu.pop();

        for(auto neighbour : graph[current]){
            if(!visited.count(neighbour)){
                qu.push(neighbour);
                visited.insert(neighbour);
                distance[neighbour] = distance[current] + 1;

            }
        }
    }
    cout<<endl;

}



int main(){
    int v , e;
    cin>>v;
    graph.resize(v);
    cin>>e;

    while(e--){
        int s , d;
        cin>>s>>d;

        add_edge(s , d);
    }

    vector<int> distance;
    distance.resize(v , INT16_MAX);
    int x , y ;
    cin>>x;
    cin>>y;
    bfs(x , y , distance);
    for(int i = 0 ; i<distance.size() ; i++){
        cout<<distance[i]<<" ";

    }

    cout<<endl;
    return 0;
}