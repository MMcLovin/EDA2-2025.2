#include<bits/stdc++.h>

// as estações são "nós"
// as estações podem ter caminho/trilho de ida e volta umas para as outras
// quando um trem chega ao final da sua linha, ele vai direto para o "terminal", sendo impossível usar ele a partir dai
// nem todas as estações estão abertas
// nem todas as estações estão 100% abertas, ou seja, pode ser que uma estação A tenho um caminho/trilho de ida para B, mas não possuem o da volta
// bob mora na estação 1
// alice mora na estação n
// temos s estações
// os próximos inputs são:
    // i-ésima estação = 1 or 0 => leva próxima estação?
    // ou seja, a estação i tem um trilho que leva para estação n
    // i-ésima estação = 1 or 0 => leva pra estação anterior?
    // ou seja, a estação n tem um trilho que leva para estação i
    // podemos resumir isso como os graus dos nossos nós
    // vizinhos de uma estação são station_out[i + 1] e station_in[i - 1]
    // será que eu finalmente vou poder usar bfs???????????????

using namespace std;

// TAVA TOMANDO TLE PQ NÃO TAVA FAZENDO ESSA VERIFICAÇÃO AQUI, VSFFFFFFFF
bool already_queued(queue<int> q, int key){
    while(!q.empty()){
        int v = q.front(); q.pop();
        if(v == key) return true;
    }
    return false;
}

// eu sou mais acostumado com a bfs, então vamos tentar ela primeiro
int bfs(vector<vector<int>> stations, int alice_home){
    queue<int> q;
    vector<bool> visited(stations.size(), false);
    q.emplace(1);

    while(!q.empty()){
        int station = q.front(); q.pop();
        visited[station] = true;
        if(station == alice_home) return 1;
        for(auto s : stations[station]){
            if(!visited[s] && !already_queued(q, s)) q.emplace(s);
        }
    }
    return 0;
}

int main(){
    int stations, alice_home;
    cin >> stations >> alice_home;
    
    vector<int> station_out(stations + 1, -1);
    vector<int> station_in(stations + 1, -1);
    vector<vector<int>> adj(stations + 1);

    // vamos começar do 1 pois é onde o maluco mora
    for(int i = 1; i <= stations; i++){
        cin >> station_out[i];
    }
    for(int i = 1; i <= stations; i++){
        cin >> station_in[i];
    }
    // os vizinhos de uma estação são todas as estações para a frente que são 1
    // e todas as estações para trás que são 1
    // isso aqui é quadrático, mas a porra do N É <= 10³, que ao quadrado é 10^6, que ainda é 1 segundo nessa porra
    for(int i = 1; i <= stations; i++){
        if(station_out[i] == 1){
            for(int j = i + 1; j <= stations; j++){
                if(station_out[j] == 1) adj[i].push_back(j);
            }
        }
        if(station_in[i] == 1){
            for (int j = i - 1; j >= 1; j--){
                if(station_in[j] == 1) adj[i].push_back(j);
            }
        }
    }
    // se o filho da puta não consegue nem entrar na estação 1 para começar a viagem, já era
    bool is_bob_hitting = bfs(adj, alice_home);
    string clapped = is_bob_hitting ? "YES" : "NO";
    cout << clapped << endl;
    return 0;
}