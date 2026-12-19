// class Solution {
// public:
//     bool canVisitAllRooms(vector<vector<int>>& rooms) {
        
//         int n = rooms.size();
//         vector<int> visitedRoom(n , 0);
//         visitedRoom[0] = 1;
//         for(int i = 0 ; i<n ; i++ ){
//             if(visitedRoom[i]!=0 && rooms[i].size() !=0 ){
//                 for(int j = 0 ; j<rooms[i].size() ; j++){
//                     visitedRoom[rooms[i][j]]=1;
//                 }
//             }
            
//         }
//         for(int i = 0 ; i<n ; i++){
//             if(visitedRoom[i]==0) return false;
//         }
//         return true;
//     }

//     // bool bfs(){

//     // }
// // }


// class Solution {
// public:
//     bool canVisitAllRooms(vector<vector<int>>& rooms) {
//         unordered_set<int> visited;
//         queue<int> qu;
//         qu.push(0);
//         visited.insert(0);

//         while(!qu.empty()){
//             int current = qu.front();
//             qu.pop();
//             for(auto neighbour : rooms[current]){
//                 if(!visited.count(neighbour)){
//                     qu.push(neighbour);
//                     visited.insert(neighbour);

//                 }
//             }

//         }
//         return visited.size() == rooms.size();
//     }
// };