#include <bits/stdc++.h>

using namespace std;
using ii = pair<int, int>;
using iii = tuple<ii, int>;
int const MAX_CONFLITOS = 100010;

enum cor {NONE, VERMELHO, PRETO};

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

int main(){
    int jogadores, conflitos;
    cin >> jogadores >> conflitos;

    // eu somo alguns espaços a mais para evitar acessos errados, já que é tão pouco que não custa nada
    vector<vector<int>> time(jogadores + 10);
    vector<int> color(jogadores + 10, NONE);

    for(int i = 0; i < conflitos; i++){
        int jogador, odeia;
        cin >> jogador >> odeia;
        time[jogador].push_back(odeia);
        time[odeia].push_back(jogador);
    }

    bool possible = is_bipartide(time, color, jogadores);
    cout << (possible ? "Sim" : "Nao") << endl;

    return 0;
}