#include<bits/stdc++.h>
using namespace std;

// o nosso grafo é 1 * n, logo, deve dá pra representar como vetor
// temos n - 1 portais
// e temos n celulas, de 1 a n
// um portal conect a celula i com a celula (i + ai)
// é garantido que ngm pode sair do "mundo linha", logo, vou confirar que i + ai semrpe é in bound do meu vetor
// o vizinho é i + ai

// input
// primeira linha
    // numero de celulas e a celula de destino
// segunda linha
    // valor de ai para para celula 

// apanhei muito pq não li direito que o target pode ser a última célula, porém ele pode sim. Tá meio  que implicito que ai da ultima celula é zero, já que é dito que não é posível sair do mundo linha
// adição que resolveu o problema => || i+graph[i] == target
bool solve(vector<int> &graph, int target){
    for(int i = 1; graph[i] != 0; i+=graph[i]){
        if(i == target || i+graph[i] == target) return true;
    }
    return false;
}

int main(){
    int cells, target;
    cin >> cells >> target;
    vector<int> line_world(cells + 1, 0);
    for(int i = 1; i < cells; i++){
        cin >> line_world[i];
    }
    cout << (solve(line_world, target) ? "YES" : "NO") << endl;
    return 0;
}