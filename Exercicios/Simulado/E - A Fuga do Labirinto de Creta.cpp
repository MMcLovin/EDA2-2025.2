#include<bits/stdc++.h>
using namespace std;
using iii = tuple<int, int, int>;

// + = bloqueio
// . = livre
// movimentos:
    // cima
    // baixo
    // direita
    // esquerda
// saida = celula == . nas bordas do labirinto
    // bordas => i == 0 && 0 <= j <= k => borda superior 
    // bordas => 0 <= i <= k <= n && j == 0 => borda da esquerda 
    // bordas => i == k && 0 <= j <= k => borda inferior
    // bordas => k >= i >= 0 && j == k => borda direita

// temos que encontrar a saida mais proxima => bfs

bool in_queue(queue<iii> q, iii key){
    queue<iii> copy = q;
    while(!copy.empty()){
        iii v = copy.front(); copy.pop();
        if(v == key) return true;
    }
    return false;
}

int bfs(vector<vector<int>> labyrinth, iii start, int rows, int columns){
    queue<iii> q;
    q.emplace(start);
    vector<vector<bool>> visited(rows + 5, vector<bool>(columns + 5, false));

    while(!q.empty()){
        iii cell = q.front(); q.pop();
        int c1 = get<0>(cell);
        int c2 = get<1>(cell);
        int c3 = get<2>(cell);
        visited[c1][c2] = true;

        // i == 0           &&      0 <= j <= columns   => borda superior 
        // i == rows        &&      0 <= j <= columns   => borda inferior
        // 0 <= i <= rows   &&      j == 0              => borda da esquerda 
        // rows >= i >= 0   &&      j == columns        => borda direita
        if(
            c3 != 0 &&
            (c1 == 0 && (c2 >= 0 && c2 < columns) ||
            (c1 == rows - 1 && (c2 >= 0 && c2 < columns)) ||
            ((c1 >= 0 && c1 < rows) && c2 == 0) ||
            (c1 >= 0 && c1 < rows) && c2 == columns - 1)
        ) return c3;
        
        // vizinhos de iii
        iii up(     c1 - 1, c2    , c3);
        iii down(   c1 + 1, c2    , c3);
        iii left(   c1,     c2 - 1, c3);
        iii right(  c1,     c2 + 1, c3);

        bool up_in_bounds = (get<0>(up) >= 0 && get<0>(up) < rows) && (get<1>(up) >= 0 && get<1>(up) < columns);
        bool down_in_bounds = (get<0>(down) >= 0 && get<0>(down) < rows) && (get<1>(down) >= 0 && get<1>(down) < columns);
        bool left_in_bounds = (get<0>(left) >= 0 && get<0>(left) < rows) && (get<1>(left) >= 0 && get<1>(left) < columns);
        bool right_in_bounds = (get<0>(right) >= 0 && get<0>(right) < rows) && (get<1>(right) >= 0 && get<1>(right) < columns);

        if(
            up_in_bounds &&
            !visited[get<0>(up)][get<1>(up)] && 
            labyrinth[get<0>(up)][get<1>(up)] == 1 && 
            !in_queue(q, up)
        ) q.emplace(iii(get<0>(up), get<1>(up), c3 + 1));
        if(
            down_in_bounds &&
            !visited[get<0>(down)][get<1>(down)] && 
            labyrinth[get<0>(down)][get<1>(down)] == 1 && 
            !in_queue(q, down)
        ) q.emplace(iii(get<0>(down), get<1>(down), c3 + 1));
        if(
            left_in_bounds &&
            !visited[get<0>(left)][get<1>(left)] && 
            labyrinth[get<0>(left)][get<1>(left)] == 1 
            && !in_queue(q, left)
        ) q.emplace(iii(get<0>(left), get<1>(left), c3 + 1));
        if(
            right_in_bounds &&
            !visited[get<0>(right)][get<1>(right)] && 
            labyrinth[get<0>(right)][get<1>(right)] == 1 && 
            !in_queue(q, right)
        ) q.emplace(iii(get<0>(right), get<1>(right), c3 + 1));
    }

    return -1;
}

int main(){
    int rows, columns;
    cin >> rows >> columns;
    vector<vector<int>> labyrinth(rows + 5, vector<int>(columns + 5, -1));
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < columns; j++){
            char cell;
            cin >> cell;
            if(cell == '.'){
                labyrinth[i][j] = 1;
            }
            else if(cell == '+'){
                labyrinth[i][j] = 0;
            }
        }
    }

    int x,y;
    cin >> x >> y;
    iii start_coord(x,y,0);

    int escape_cell = bfs(labyrinth, start_coord, rows, columns);

    cout << escape_cell;

    return 0;
}