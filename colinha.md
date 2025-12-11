# BFS/DFS em um Grid
```cpp
int bfs(vector<vector<char>> &azkaban, int rows, int columns){
    ii target(rows, columns);
    int escape_time = -1;
    queue<iii> q;
    q.emplace(
        iii(
            ii(1,1), 0
        )
    );
    vector<int> move_x = {0, 0, 1, -1};
    vector<int> move_y = {1, -1, 0, 0};
    vector<vector<bool>> visited(rows + 10, vector<bool>(columns + 10, false));
    visited[1][1] = true;
    while (!q.empty()){
        iii cell = q.front(); q.pop();
        int i = get<0>(cell).first;
        int j = get<0>(cell).second;
        if(get<0>(cell) == target) return get<1>(cell);
        
        for(int k = 0; k < 4; k++){
            int row = move_x[k] + i;
            int column = move_y[k] + j;
            if(!visited[row][column] && azkaban[row][column] == '.'){
                q.emplace(iii(ii(row, column), get<1>(cell) + 1));
                visited[row][column] = true;
            }
        }
    }

    return escape_time;
}
```

# BFS Bipartição
```cpp
bool bfs(vector<vector<int>> &time, vector<int> &color, int start){
    queue<int> q;
    q.emplace(start);
    color[start] = VERMELHO;
    while (!q.empty()){
        int jogador = q.front(); q.pop();
        for(auto odeia : time[jogador]){
            if(color[odeia] == color[jogador]) return false;
            if(color[odeia] == NONE){
                q.emplace(odeia);
                color[odeia] = 3 - color[jogador];
            }
        }
    }
    return true;
}

bool is_bipartide(vector<vector<int>> &time, vector<int> &color, int jogadores){
    for(int i = 0; i < jogadores; i++){
        if(color[i] == NONE){
            if(!bfs(time, color, i)) return false;
        }
    }
    return true;
}
```

# Percorrendo matriz de adjacência de um grafo não direcionado
```cpp
for(int i = 1; i <= n; i++){
    for(int j = i + 1; j <= n; j++){
        if(matrix[i][j] == 0) cout << i << " " << j << endl;
    }
}
```

# Detecção de ciclos em grafos não direcionados com DFS
```cpp
void dfs(int u, int parent){
    visited[u] = true;

    for(int v : adj[u]){
        if(!visited[v]){
            dfs(v, u);
        }
        else if(v != parent){
            hasCycle = true;
        }
    }
}

bool detect_cycle(int N){
    visited.assign(N+1, false);
    hasCycle = false;

    for(int u = 1; u <= N; u++){
        if(!visited[u]){
            dfs(u, -1);
        }
    }
    return hasCycle;
}
```

# Detecção de ciclos em grafos direcionados com DFS
```cpp
bool hasCycle = false;
vector<int> color;

void dfs(int u){
    color[u] = 1; // cinza

    for(int v : adj[u]){
        if(color[v] == 0){
            dfs(v);
        }
        else if(color[v] == 1){
            // encontrou aresta para nó "cinza"
            hasCycle = true;
        }
    }

    color[u] = 2; // preto
}