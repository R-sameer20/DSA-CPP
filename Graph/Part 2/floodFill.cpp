#include <iostream>
#include <vector>
#include <string>
#include <thread>
#include <chrono>

using namespace std;

void printGrid(const vector<string>& grid) {
    // \033[H moves the cursor to the top-left to overwrite the previous frame
    cout << "\033[H";
    
    for (const string& row : grid) {
        cout << row << "\n";
    }
    
    cout << flush;
    this_thread::sleep_for(chrono::milliseconds(80)); // 80ms delay per pixel
}

void dfs(vector<string>& grid, int r, int c) {
    int n = grid.size();
    int m = grid[0].size();

    // 1. Boundary check
    if (r < 0 || c < 0 || r >= n || c >= m) return;

    // 2. Stop if we hit a wall ('#') or already painted area ('@')
    if (grid[r][c] != '.') return;

    // 3. Paint the current pixel
    grid[r][c] = '@';

    // 4. Render the frame
    printGrid(grid);

    // 5. Spread in 4 directions
    dfs(grid, r - 1, c); // Up
    dfs(grid, r, c + 1); // Right
    dfs(grid, r + 1, c); // Down
    dfs(grid, r, c - 1); // Left
}

int main() {
    int n, m;
    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    vector<string> canvas(n);
    cout << "Enter the grid (" << n << " lines, use '.' for empty, '#' for walls):\n";
    for (int i = 0; i < n; i++) {
        cin >> canvas[i];
    }

    int sr, sc;
    cout << "Enter starting row and column (0-indexed): ";
    cin >> sr >> sc;

    // Clear the terminal completely before starting the animation
    cout << "\033[2J\033[H";
    
    // Print initial state and wait 1 second to show the outline
    printGrid(canvas);
    this_thread::sleep_for(chrono::seconds(1)); 

    // Start Flood Fill
    dfs(canvas, sr, sc);

    cout << "\nPainting Complete!\n";

    return 0;
}