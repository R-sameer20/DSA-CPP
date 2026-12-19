// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;


// class Solution {
// public:

//     vector<vector<int> > dir = { {1,0} , {-1 ,0} , {0,1} , {0,-1} };

//     int row ;
//     int col;

//     vector<vector<int> > h;

    


//     vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
//         row = heights.size();
//         col = heights[0].size();

//         h = heights;

//         queue<pair<int , int>> pasificbfs;
//         queue<pair<int , int>> atlanticbfs;

//         for(int i = 0 ; i<row ; i++){
//             pasificbfs.push({i , 0});
//             atlanticbfs.push({i, col -1});

//         }

//         for(int j = 0 ; j<col ; j++){
//             pasificbfs.push({0,j});
//             atlanticbfs.push({row -1 , j});
//         }

//         vector<vector<bool> > pasific = bfs(pasificbfs);
//         vector<vector<bool> > atlantic = bfs(atlanticbfs);

//         vector<vector<int> > result ;
//         for(int i = 0 ; i<row ; i++ ){
//             for(int j = 0 ; j<col ; j++){
//                 if(pasific[i][j] && atlantic[i][j]) result.push_back({i,j});
//             }
//         }

//         return result;

        

//     }

//     vector<vector<bool> >bfs (queue<pair<int , int > > &qu){
//         vector<vector<bool> >visited(row , vector<bool>(col , false) );
//         while(!qu.empty()){
//             auto cell = qu.front();
//             qu.pop();

//             int i = cell.first;
//             int j = cell.second;

//             visited[i][j] = true;

//             for(int d = 0 ; d<4 ; d++){
//                 int newRow = i+dir[d][0];
//                 int newCol = j+dir[d][1];

//                 if(newRow < 0 || newCol < 0 || newRow >=row || newCol>=col ) continue; //exit the cell

//                 if(visited[newRow][newCol]) continue; //already the water had reach the cell atleast by one path that what we need 

//                 if(h[newRow][newCol] <h[i][j]) continue; //nebhr height 

//                 qu.push({newRow , newCol});


//             }


//         }
//         return visited;
//     }
// };

// int main(){

    
// }


// MY SOLUTION
// class Solution {
// public:

//     vector<vector<int> > result ;

//     vector<vector<int> > dp;

//     bool bfs(vector<vector<int>>& heights , int row , int col){
//         if(row<0 || col <0 ) return true;
//         if(row>=heights.size() || col>=heights[0].size()) return true ;
        

//         if(dp[row][col]!=-1 ) return true;
//         bool up = false ;
//         bool down = false;
//         bool right = false;
//         bool left = false;

//         // up call
//         if(row-1 >=0 ){
//             if(heights[row-1][col] < heights[row][col]){
//                 if(bfs(heights , row -1 , col)) up = true;
//             }
//         }

//         // down call
//         if(row+1 <heights.size() ){
//             if(heights[row+1][col] < heights[row][col]){
//                 if(bfs(heights , row +1 , col)) down = true;
//             }
//         }

//         // left call
//         if(col-1 >=0 ){
//             if(heights[row][col-1] < heights[row][col]){
//                 if(bfs(heights , row  , col-1)) left = true;
//             }
//         }

//         // right call
//         if(col+1 <heights[0].size()){
//             if(heights[row][col+1] < heights[row][col]){
//                 if(bfs(heights , row  , col+1)) right = true;
//             }
//         }

//         if((up | left) & (down | right)){
//             dp[row][col] = 1;
//             return true;
//         }

//         return false;

//     }

//     vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
//         int row = heights.size();
//         int col = heights[0].size();
//         dp.clear();
//         dp.resize(row , vector<int> (col , -1));

//         for(int r = 0 ; r<row ; r++){
//             for(int c = 0 ; c<col ; c++){
//                 if(bfs(heights, r , c)){
//                     result.push_back({r , c});
//                 }
//             }
//         }
//         return result;

        

        
//     }
// };

