#include<iostream>
#include<vector>
#include<list>
using namespace std;

vector<list<pair<int , int> > >graph;
int v;

void add_edge(int scr , int dest , int wt , bool bi_directional = true){
    graph[scr].push_back({dest , wt});
    if(bi_directional){
        graph[dest].push_back({scr , wt});
    }

}

void display(){
    for(int i = 0 ; i<graph.size() ; i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<"( "<<el.first<<" "<<el.second<<" )"<<" , ";
        }
        cout<<"\n";
    }
    cout<<endl;
}

int main(){
    cout<<"Enter Number of vertices :";
    cin>>v;

    graph.resize(v , list<pair<int , int>>() );

    int e;
    cout<<"No of edges :";
    cin>>e;

    while(e--){
        int s , d , wt;

        cout<<"Enter Source :";
        cin>>s;

        cout<<"Enter Destination :";
        cin>>d;

        cout<<"Enter Weight : ";
        cin>>wt;


        // for bidirectioanal
        add_edge(s , d , wt);

        // // for directional 
        // add_edge(s , d , wt , false);


    }
    cout<<"\n";
    display();
    

    

    return 0;
}