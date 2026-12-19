#include<iostream>
#include<vector>
#include<queue>
using namespace std;
 


class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        if(n == 1 && m == 1) return;

        int dir[4][2] = {{0,1} , {0 , -1} , {1 , 0} , {-1 , 0}};

        vector<vector<int>> canReach(n , vector<int>(m , -1));
        queue<pair<int , int>> qu;

        for(int i = 0 ; i<n ; i++){
            if(board[i][0] == 'O'){ 
                qu.push({i, 0}); 
                canReach[i][0] = 1; 
            }
            if(board[i][m-1] == 'O'){ 
                qu.push({i, m-1}); 
                canReach[i][m-1] = 1; 
            }
        }

        for(int i = 0 ; i<m ; i++){
            if(board[0][i] == 'O' && canReach[0][i]!=1){ 
                qu.push({0, i});
                canReach[0][i] = 1; 
            }
            if(board[n-1][i] == 'O' && canReach[n-1][i] !=1){ 
                qu.push({n-1, i}); 
                canReach[n-1][i] = 1; 
            }
        }

        while(!qu.empty()){
            auto cell = qu.front();
            int r = cell.first;
            int c = cell.second;
            qu.pop();

            for(int d = 0 ; d<4 ; d++){
                int nr = r + dir[d][0];
                int nc = c + dir[d][1];

                if(nr<0 || nc<0 || nr>=n || nc >=m) continue;
                if(canReach[nr][nc]!=-1) continue;
                if(board[nr][nc] == 'X') continue;

                qu.push({nr , nc});
                canReach[nr][nc] = 1;

            }
        }

        
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<m ; j++){
                if(canReach[i][j] == 1) board[i][j] = 'O';
                else board[i][j] = 'X';
            }
        }

        return ;
    }
};

int main(){

}