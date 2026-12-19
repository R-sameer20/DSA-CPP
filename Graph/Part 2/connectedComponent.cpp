// #include<iostream>
// #include<vector>
// #include<list>
// #include<unordered_set>
// using namespace std;

// vector<list<int> > graph;
// int v;

// void add_edge(int scr , int dest , bool bi_directional = true){
//     graph[scr].push_back(dest);
//     if(bi_directional){
//         graph[dest].push_back(scr);
//     }
// }

// void dfs(int node , unordered_set<int> &visited){
//     visited.insert(node);
//     for(auto neighbour : graph[node]){
//         if(!visited.count(neighbour)){
//             dfs(neighbour , visited);
//         }
//     }
// }


// int connectedComponent(){
//     int result = 0 ;
//     unordered_set<int> visited;
//     for(int i = 0 ; i<v ; i++){
//         // go to every vertex
//         // if from a vertex we able to initialize a dfs we will get one connected commponent
//         if(visited.count(i) == 0){
//             result++;
//             dfs(i , visited);
//         }
//     }
//     return result;
// }


// int main(){
//     int e;
//     cin>>v;
//     graph.resize(v);
//     cin>>e;

//     while(e--){
//         int s , d;  
//         cin>>s>>d;
//         add_edge(s , d);
//     }

//     cout<<connectedComponent()<<"\n";


// }


// // test case
// // 7
// // 8
// // 0 1
// // 0 3
// // 1 3
// // 3 4
// // 1 4
// // 2 5
// // 5 6
// // 2 6
// // expected -> 2