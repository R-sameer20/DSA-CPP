// class Solution {
// public:

//     // vector<vector<int>> visited;
//     vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

//         // int n = image.size();
//         // int m = image[0].size();
//         // visited.resize(n+1 , vector<int>(m+1 , 0));

//         if( color == image[sr][sc] ) return image;
//         dfs(image , sr , sc , image[sr][sc] , color);
//         return image;
//     }

//     void dfs(vector<vector<int>>& image , int currentRow ,int currentColoum , int initialColor , int newColor){
//         int n = image.size();
//         int m = image[0].size();
//         if(currentRow<0 || currentColoum<0 || currentRow>=n || currentColoum>=m  ){
//             return ; //outside of grid
//         }

//         // if(image[currentRow][currentColoum]!=initialColor || visited[currentRow][currentColoum] == 1) return;
//         if(image[currentRow][currentColoum]!=initialColor) return;
//         image[currentRow][currentColoum] = newColor;
//         // visited[currentRow][currentColoum] = 1;
//         dfs(image , currentRow+1 , currentColoum , initialColor , newColor );
//         dfs(image , currentRow , currentColoum-1 , initialColor , newColor );
//         dfs(image , currentRow-1 , currentColoum , initialColor , newColor );
//         dfs(image , currentRow , currentColoum+1 , initialColor , newColor );

//     }
    
    
// };