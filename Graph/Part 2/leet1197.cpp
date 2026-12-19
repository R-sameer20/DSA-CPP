#include<iostream>
#include<queue>
#include<vector>
#define ll long long int 
using namespace std;


int main(){

    int t;
    cin>>t;
    while(t--){
        int x , y;
        cin>>x>>y;

        int dir[8][2] = {{2,1}, {2,-1}, {-2,1}, {-2,-1}, {1,2}, {1,-2}, {-1,2}, {-1,-2}};
        // vector<vector<int> > visited(500 , vector<ll>(500 , -1));
        vector<vector<bool>> visited(605, vector<bool>(605, false));

        queue<pair<pair<int , int > , int> > qu;
        qu.push({{0 , 0} , 0});
        
        
        while(!qu.empty()){
            auto cell = qu.front();
            qu.pop();
            int r = cell.first.first , c = cell.first.second , dist = cell.second;
            if( r == x && c == y){
                cout<<dist<<"\n";
                break;
            }

            for(int d = 0 ; d<8 ; d++){
                int nr = r + dir[d][0];
                int nc = c + dir[d][1];
                if (nr + 302 < 0 || nc + 302 < 0 || nr + 302 >= 605 || nc + 302 >= 605) continue;
                if (visited[nr + 302][nc + 302]) continue;  
                qu.push({{nr , nc} , dist + 1});

            }
        }
    }
    

   



}