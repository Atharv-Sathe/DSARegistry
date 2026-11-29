#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

int main() {
    int n; 
    cin >> n;

    vector<vector<int>> board(n, vector<int>(n, -1));
    queue<pair<int, int>> q;
    board[0][0] = 0;
    q.push({0, 0});

    while(!q.empty()) {
        auto [i, j] = q.front();
        q.pop();
        for (int d = 0; d < 8; d++) {
            int ni = i + dx[d], nj = j + dy[d];
            if (ni < 0 || ni >= n || nj >= n || nj < 0 || board[ni][nj] != -1) {
                continue;
            }
            board[ni][nj] = board[i][j] + 1;
            q.push({ni, nj});
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << board[i][j] << ((j == n - 1) ? "" : " ");
        }
        cout << "\n";
    }

    return 0;
}