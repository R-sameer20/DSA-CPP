// class Solution {
// public:

//     vector<pair<int,int> > internal;

//     void dfs( vector<vector<int>>& grid , int row , int col , int newColor , int originalCol ){
//         if(row<0 || col<0 || row>=grid.size() || col>=grid[0].size() || grid[row][col] != originalCol){
//             return;
//         }
//         grid[row][col] = -newColor;
//         dfs(grid ,  row+1 ,col , newColor , originalCol);
//         dfs(grid ,  row-1 ,col , newColor , originalCol);
//         dfs(grid ,  row ,col+1 , newColor , originalCol);
//         dfs(grid ,  row ,col-1 , newColor , originalCol);

//         // below code is execueted  after comming back from recurrsion 

//         if(!(   row==0 || col==0 || 
//                 row==grid.size()-1 || col==grid[0].size()-1 || 
//                 grid[row+1][col]!= -newColor || grid[row-1][col]!= -newColor || 
//                 grid[row][col+1]!= -newColor || grid[row][col-1]!= -newColor)
//             ){
//             internal.push_back({row , col}); //current cell is internal
//         }


//     }

//     vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {

//         int orignalCol = grid[row][col];
//         if(orignalCol == color) return grid;
//         dfs(grid ,  row ,col , color , orignalCol);

//         for(auto p : internal){
//             int i = p.first;
//             int j = p.second;
//             grid[i][j] = orignalCol;
//         }
//         for(int i = 0 ; i<grid.size() ; i++){
//             for(int j = 0 ; j<grid[0].size() ; j++ ){
//                 if(grid[i][j] < 0){
//                     grid[i][j]*=(-1);
//                 }
//             }
//         }
//         return grid;
//     }
// };