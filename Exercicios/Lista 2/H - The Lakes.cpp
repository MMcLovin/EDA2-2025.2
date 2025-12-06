#include<bits/stdc++.h>
using namespace std;
    
// temos uma matriz n x m
// essa matriz é o nosso lago
// cada celula da matriz tem uma profundidade aij
    // profundidade é no mínimo 1

// Algo interessante que aprendi, marcar o nó como visitado assim que a gnt coloca na fila/pilha evita duplicações na fila, antes eu fazia uma função para verificar se ele já tava na fila, burro dmais né. Passar o grafo por cópia tmb manda a complexidade lá pro krl, então sempre que possível é bom passar por referência
    
using ii = pair<int, int>;
    
int bfs(vector<vector<int>> &lake, vector<vector<bool>> &visited, ii start){
    queue<ii> q;
    q.emplace(start);
    visited[start.first][start.second] = true;
    int depth = 0;
    while (!q.empty()){
        auto [i,j] = q.front(); q.pop();
        if(lake[i][j] <= 0) continue;
        depth += lake[i][j];
        vector<int> move_x = {0, 0, 1, -1};
        vector<int> move_y = {1, -1, 0, 0};
        for(int k = 0; k < 4; k++){
            int row = i + move_y[k];
            int column = j + move_x[k];
            if(lake[row][column] > 0 && !visited[row][column]){
                q.emplace(ii(row, column));  
                visited[row][column] = true;
            } 
        }
    }
    return depth;
}
    
int main(){
    int test_cases;
    cin >> test_cases;
    for(int i = 0; i < test_cases; i++){
        int rows, columns;
        cin >> rows >> columns;
        vector<vector<int>> lake(rows + 5, vector<int>(columns + 5, -1));
        for(int j = 1; j <= rows; j++){
            for(int k = 1; k <= columns; k++){
                cin >> lake[j][k];
            }
        }
        vector<vector<bool>> visited(rows + 5, vector<bool>(columns + 5, false));
        int max_depth = 0;
        for(int i = 1; i <= rows; i++){
            for(int j = 1; j <= columns; j++){
                if (!visited[i][j]){
                    int depth = bfs(lake, visited, ii(i, j));
                    max_depth = max(max_depth, depth);
                }
            }
        }
        cout << max_depth << endl;
    }
    return 0;
}