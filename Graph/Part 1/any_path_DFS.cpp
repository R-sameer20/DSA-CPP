#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;


vector<list<int>> graph;

unordered_set<int> visited;

void add_edge(int scr , int dest , bool bi_directional = true){
    graph[scr].push_back(dest);
    if(bi_directional){
        graph[dest].push_back(scr);
    }
}

bool dfs(int current , int end){
    if(current == end) return true;
    visited.insert(current);
    for(auto neighbour : graph[current] ){
        if(!visited.count(neighbour)){
            bool result = dfs(neighbour , end);
            if(result == true) return true;
        }
    }
    return false;
}

bool anyPath(int scr , int dest){
    return dfs(scr , dest);
}


int main(){

    int v;
    cout<<"enter Number of virtices : ";
    cin>>v;

    graph.resize(v , list<int>());
    visited.clear();
    int e;
    cout<<"Enter Number of Edges : ";
    cin>>e;

    while(e--){
        int s , d;

        cout<<"Enter Source :";
        cin>>s;

        cout<<"Enter Destination :";
        cin>>d;

        add_edge(s , d);


    }

    int x , y;
    cout<<"Enter two vertices that Path exis you want to check \n";
    cout<<"Enter First vertexx :";
    cin>>x;
    cout<<"Enter Second Vertex : ";
    cin>>y;

    cout<<anyPath(x , y)<<"\n";



    return 0;

}