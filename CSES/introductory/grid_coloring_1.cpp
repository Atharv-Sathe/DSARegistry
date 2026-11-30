#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<string> grid(n);
    for (auto& row : grid) {
        cin >> row;
    }

    const char letters[] = {'A', 'B', 'C', 'D'};

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            const char original = grid[i][j];

            for (char c : letters) {
                if (c == original) continue;

                if (i > 0 && grid[i - 1][j] == c) continue;
                if (j > 0 && grid[i][j - 1] == c) continue;
                grid[i][j] = c;
                break;
            }
        }
    }

    for (const auto& row : grid) {
        cout << row << '\n';
    }
    return 0;    
}