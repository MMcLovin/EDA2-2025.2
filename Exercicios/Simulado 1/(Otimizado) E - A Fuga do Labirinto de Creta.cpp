#include <bits/stdc++.h>
using namespace std;

bool is_border(int i, int j, int rows, int columns) {
    return i == 0 || j == 0 || i == rows - 1 || j == columns - 1;
}

int bfs(vector<vector<char>>& lab, int x, int y, int rows, int columns) {
    
    vector<vector<bool>> visited(rows, vector<bool>(columns, false));
    queue<tuple<int,int,int>> q; // x, y, dist

    visited[x][y] = true;
    q.emplace(x, y, 0);

    // esquerda, direita, cima, baixo
    int dx[4] = {-1, 1, 0, 0}; 
    int dy[4] = {0, 0, -1, 1};

    while (!q.empty()) {
        auto [i, j, d] = q.front(); q.pop();

        // para cada vizinho
        for (int k = 0; k < 4; k++) {
            int ni = i + dx[k];
            int nj = j + dy[k];

            // fora do mapa
            if (ni < 0 || nj < 0 || ni >= rows || nj >= columns) 
                continue;

            // parede
            if (lab[ni][nj] == '+') 
                continue;

            if (!visited[ni][nj]) {
                visited[ni][nj] = true;

                // NÃO pode ser a célula inicial (distância 0)
                if (is_border(ni, nj, rows, columns))
                    return d + 1;

                q.emplace(ni, nj, d + 1);
            }
        }
    }

    return -1;
}

int main() {
    int rows, columns;
    cin >> rows >> columns;

    vector<vector<char>> lab(rows, vector<char>(columns));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            cin >> lab[i][j];

    int x, y;
    cin >> x >> y;

    cout << bfs(lab, x, y, rows, columns) << endl;
}
