// Meu objetivo hoje é apenas colocar o pézin na água, implementando coisas que eu já vi em PA
/*
1. pt1
    1. [x] BFS
    2. [x] DFS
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

void print_stack(stack<int> q){
    stack<int> copy;
    while(q.size()){
        copy.emplace(q.top()); q.pop();
    }
    while(copy.size()){
        cout << copy.top() << " "; copy.pop();
    }
}

bool in_stack(stack<int> st, int key){
    while (st.size()){
        if(st.top() == key) return true;
        st.pop();
    }
    return false;
}

int dfs(int v, vector<int> adj[]){
    stack<int> st;
    st.emplace(v);

    // vetor que armazena a minha árvore da solução
    //vector<vector<int>> result_tree[N];
    vector<bool> visited(N, false);

    // enquanto a pilha não estiver vazia, toca marcha
    while(st.size()){
        // desempilha
        int u = st.top(); st.pop();

        
        // marca como visitado
        visited[u] = true;
        
        // temos que percorrer os vizinhos de u
        for(auto neighbour : adj[u]){
            // problema: adj[u] é um vetor né? Não, pq eu já tô fazendo um for dentro do adj[u]
            if(!visited[neighbour])
            st.emplace(neighbour);
        }
        // eu posso dizer que o elemento que marca o fim de um nível aqui é o último elemento da pilha
        print_stack(st);
        cout << " | pop = " << u << endl;
    }

    return 0;
}

int main(){
    // representando o meu grafo por um vetor de lista de adjacências
    // como é um grafo não direcionado e sem pesos, não há necessidade de usar o pair para denotar o nó de destino e o custo da aresta
    vector<int> adj[] = {
        // pulamos o índice 0 pois não teremos um nóo zero
        {},
        //node 1
        {2,4,5},
        //node 2
        {1,4,6},
        //node 3
        {},
        //node 4
        {1,2,5},
        //node 5
        {1, 4},
        //node 6
        {2},
    };

    int flag = -1;

    while(flag != 0){
        int v;
        cout << "Digite o índice do vértice para rodar a DFS: ";
        cin >> v;
        dfs(v, adj);
        cout << endl << endl; 
    }

    return 0;
}