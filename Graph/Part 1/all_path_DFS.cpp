#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;


vector<list<int> > graph;

unordered_set<int> visited;

vector<vector<int>> result;

void add_edge(int scr , int dest , bool bi_directional = true){
    graph[scr].push_back(dest);
    if(bi_directional){
        graph[dest].push_back(scr);
    }
}

void dfs(int current , int end , vector<int> &path){
    if(current == end){
        path.push_back(current);
        result.push_back(path);
        path.pop_back();
        return;
    }
    visited.insert(current);
    path.push_back(current);
    for(auto neighbour : graph[current] ){
        if(!visited.count(neighbour)){
            dfs(neighbour , end , path);
        }
    }
    path.pop_back();
    visited.erase(current);
    return ;
}
void allPath(int scr , int dest){
    vector<int> v;
    dfs(scr , dest , v);
}


int main(){

    int v;
    // cout<<"enter Number of virtices : ";
    cin>>v;

    graph.resize(v , list<int>());
    visited.clear();
    int e;
    // cout<<"Enter Number of Edges : ";
    cin>>e;

    while(e--){
        int s , d;

        // cout<<"Enter Source :";
        // cin>>s;

        // cout<<"Enter Destination :";
        // cin>>d;
        cin>>s>>d;

        add_edge(s , d);


    }

    int x , y;
    // cout<<"Enter two vertices that Path exis you want to check \n";
    // cout<<"Enter First vertexx :";
    // cin>>x;
    // cout<<"Enter Second Vertex : ";
    // cin>>y;

    cin>>x;
    cin>>y;

    allPath(x , y);
    for(auto path : result){
        for(auto el : path){
            cout<<el<<" ";
        }
        cout<<"\n";
    }



    return 0;

}


// input
// 7
// 8
// 0 4
// 4 3 
// 1 3
// 0 1 
// 1 5 
// 5 6 
// 5 2 
// 6 2
// 0 
// 6