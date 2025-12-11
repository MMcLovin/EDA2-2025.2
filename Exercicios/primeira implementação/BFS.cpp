// Meu objetivo hoje é apenas colocar o pézin na água, implementando coisas que eu já vi em PA
/*
1. pt1
    1. [x] BFS
    2. DFS
    3. TIPOS DE BUSCA
2. pt2
    4. Componentes conectados
    5. bipartição
3. pt3
    6. conectiviade
    7. ordenação topológica
4. pt4
    8. componentes fortemente conectados 1 
    9. componentes fracamente conectados 2 
5. pt5
    10. Djikstra
6. pt6
    11. Prim
    12. Kruskal
*/

#include <bits/stdc++.h>
using namespace std;

using ii = pair<int, int>;
const int N = 1000000000;

void print_queue(queue<int> q){
    while(q.size()){
        cout << q.front() << " "; q.pop();
    }
    cout << endl;
}

int bfs(int v, vector<int> adj[]){
    queue<int> q;
    q.emplace(v);

    vector<bool> visited(N, false);

    // enquanto a fila não estiver vazia, toca marcha
    while(q.size()){
        // desenfileira
        int u = q.front(); q.pop();

        cout << u << " ";

        // marca como visitdado
        visited[u] = true;

        // temos que percorrer os vizinhos de u
        for(auto neighbour : adj[u]){
            // problema: adj[u] é um vetor né? Não, pq eu já tô fazendo um for dentro do adj[u]
            if(!visited[neighbour])
                q.emplace(neighbour);
        }
        // eu posso dizer que o elemento que marca o fim de um nível aqui é o último elemento da lista
        print_queue(q);
    }

    return 0;
}

int main(){
    // representando o meu grafo por um vetor de lista de adjacências
    // como é um grafo não direcionado e sem pesos, não há necessidade de usar o pair para denotar o nó de destino e o custo da aresta
    // isso aqui é um vetor de vetores
    vector<int> adj[] = {
        // pulamos o índice 0 pois não teremos um nóo zero
        {},
        //node 1
        {4,2,5},
        //node 2
        {4,6,1},
        //node 3
        {},
        //node 4
        {1,2,5},
        //node 5
        {4,1},
        //node 6
        {2},
    };

    int flag = -1;

    while(flag != 0){
        int v;
        cout << "Digite o índice do vértice para rodar a BFS: ";
        cin >> v;
        bfs(v, adj);
        cout << endl << endl; 
    }

    return 0;
}