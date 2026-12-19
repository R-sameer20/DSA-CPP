#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        queue<pair<int,int>>qu;
        vector<vector<int>> track(n , vector<int>(m , -1));
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<m ; j++){
                if(mat[i][j] == 0){
                    qu.push({i , j});
                    // visited cell
                    track[i][j] = 1;
                    
                }
                // track[i][j] = INT_MAX;
                // track[i][j] = -1;
                

            }
        }

        vector<vector<int> > dir = {{1,0} , {-1,0} , {0,1} , {0,-1} };

        while(!qu.empty()){
            auto cell = qu.front();
            qu.pop();
            int r = cell.first;
            int c = cell.second;

            for(int d = 0 ; d<4 ; d++){
                int mr = r + dir[d][0];
                int mc = c + dir[d][1];

                if(mr<0 || mc<0 || mr>=n || mc>=m) continue;
                if(track[mr][mc] !=-1) continue ;
                // the concept is if we reach any cell first time it is the earleast hence it is 
                // the shortest step that we require
                track[mr][mc] = 1;
                // mat[mr][mc] = min(mat[mr][mc] ,(mat[r][c] + 1)) ;
                mat[mr][mc] = mat[r][c] + 1 ;
                qu.push({mr , mc});


            }
        }
        return mat;
    }
};

int main(){
    
}