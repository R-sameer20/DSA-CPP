#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
using namespace std;

vector<unordered_map<int , int>  >graph;
int v;

void add_edge(int scr , int dest , int wt , bool bi_directional = true){
    graph[scr][dest] = wt;
    if(bi_directional){
        graph[dest][scr] = wt;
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

    graph.resize(v , unordered_map<int , int>() );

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