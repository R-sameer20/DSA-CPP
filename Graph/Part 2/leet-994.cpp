#include<iostream>
#include<queue>
#include<vector>
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int , int>>qu;
        int freshOrange= 0;
        int n = grid.size();
        int m = grid[0].size();

        for(int i = 0 ;i<n ; i++){
            for(int j = 0 ; j<m ; j++){
                if(grid[i][j] == 1) freshOrange++;
                else if(grid[i][j] == 2) qu.push({i , j});  //multisource BFS step 
            }
        }

        // all sources >=1 added to the queue;
        qu.push({-1,-1});
        int mint = 0;
        // direction array from standing postition where else we can go 
        vector<vector<int>> dir = {{-1 , 0} , {1 , 0} , {0 , -1} , {0 , 1}} ;

        while(!qu.empty()){
            auto cell = qu.front();
            qu.pop();
            if(cell.first == -1 && cell.second == -1){
                mint++;
                if(!qu.empty())  qu.push({-1,-1});
                else break; //queue is empty
            }
            else{
                int i = cell.first;
                int j = cell.second;
                for(int d = 0 ; d<4 ; d++){
                    int nr = i + dir[d][0];
                    int nc = j + dir[d][1];

                    if(nr < 0 || nc < 0 || nr>=n || nc>=m) continue;
                    if(grid[nr][nc] == 2 || grid[nr][nc] == 0 ) continue;
                    freshOrange--;
                    grid[nr][nc] = 2;
                    qu.push({nr , nc});

                }
            }

        }

        //mint - 1 because the last rotten group dosent contribute in any furtherrotten process
        return(freshOrange == 0) ? mint - 1 : -1;

    }
};
int main(){

}