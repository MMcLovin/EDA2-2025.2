#include <bits/stdc++.h>

using namespace std;
using ii = pair<int, int>;
using iii = tuple<ii, int>;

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

int main(){
    int rows, columns, max_time;
    cin >> rows >> columns >> max_time;
    vector<vector<char>> azkaban(rows + 10, vector<char>(columns + 10, '*'));
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= columns; j++){
            cin >> azkaban[i][j];
        }
    }
    int time = bfs(azkaban, rows, columns);
    string fuga = "";
    if(time > max_time) fuga = "NEM A PAU JUVENAL";
    else if(time > 0) fuga = "POSSIVEL";
    else fuga = "IMPOSSIVEL";
    cout << fuga << endl;
    return 0;
}