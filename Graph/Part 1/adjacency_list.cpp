#include<iostream>
#include<vector>
#include<list>
using namespace std;

vector<list<int>>graph;
int v;

void add_edge(int scr , int dest , bool bi_directional = true){
    graph[scr].push_back(dest);
    if(bi_directional){
        graph[dest].push_back(scr);
    }

}

void display(){
    for(int i = 0 ; i<graph.size() ; i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<el<<" , ";
        }
        cout<<"\n";
    }
    cout<<endl;
}

int main(){
    cout<<"Enter Number of vertices :";
    cin>>v;

    graph.resize(v);

    int e;
    cout<<"No of edges :";
    cin>>e;

    while(e--){
        int s , d;

        cout<<"Enter Source :";
        cin>>s;

        cout<<"Enter Destination :";
        cin>>d;


        // // for bidirectioanal
        // add_edge(s , d);

        // for directional 
        add_edge(s , d , false);


    }
    cout<<"\n";
    display();
    

    

    return 0;
}