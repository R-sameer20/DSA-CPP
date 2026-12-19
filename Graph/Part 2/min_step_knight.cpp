#include<iostream>
#include<vector>
#include<queue>
using namespace std;

// from interviewbit

int minStemKnight(int A, int B, int C, int D, int E, int F) {
    
    int n = A; 
    int m = B;
    
    int stRow = C ;
    int stCol = D ;
    
    int enRow = E ;
    int enCol = F;
    
    queue<pair<pair<int,int> , int> > qu;
    vector<vector<int>> visited(n+5 , vector<int>(m+5 , -1));
    qu.push({{stRow , stCol} ,0 });
    visited[stRow][stCol] = 1;
    int dir[8][2] = {{-2 , 1} , {-2 , -1} , {2 , 1} , {2 , -1} , {1,  -2} , {1 , 2} , {-1 , 2}, {-1 , -2}};
    
    while(!qu.empty()){
        auto cell = qu.front();
        qu.pop();
        
        int crRow = cell.first.first;
        int crCol = cell.first.second;
        int step = cell.second;
        
        if(crRow == enRow && crCol == enCol){
            return step;
        }
        
        for(int d = 0 ; d<8 ; d++){
            int jmpToRow = crRow + dir[d][0];
            int jmpToCol = crCol + dir[d][1];
            
            if(jmpToRow < 1 ||  jmpToCol < 1 || jmpToRow>n || jmpToCol >m) continue;
            if(visited[jmpToRow][jmpToCol]!=-1) continue;
            qu.push({{jmpToRow , jmpToCol} , step + 1});
            visited[jmpToRow][jmpToCol] = 1;   
        }
        
    }
    return -1;
}



int main(){

}



