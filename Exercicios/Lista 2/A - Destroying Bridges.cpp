#include<bits/stdc++.h>

using namespace std;

// basicamente, toda ilha tem uma ponte para qualquer outra ilha
// o numero de ilhas é bem baixo (1 <= n <= 100), então talvez dê pra usar matriz de adjacência
// a entrada é composta pelo número de ilhas e pelo números de pontes a serem destruídas
// a saida é o numero de ilhas que ainda podem ser visitadas após k pontes destruidas da forma mais otimizada, ou seja, da forma que prejudique o acesso ao maior numero de ilhas possiveis
// é um grafo não direcionado, fortemente conectado
// inicialmente, ambos os graus de todos os nós são iguais 
    // esse grau, inicialmente, é n - 1
    // a cada k == (n - 1), diminuimos o acesso das ilhas e 1
// qual a melhor ordem de escolher as pontes a serem destruídas?
    // sequencialmente? acho que sim, já que a mina mora na ilha 1
    // se a ordem de escolha importa, é greedy neles
// como manter a contagem de ilhas visitáveis?
    // n - múltiplo de (n - 1)?
        // não
        // Aff, vou voltar pra essa ideia 
    // função pra ver o numero de vizinhos? pq se uma ilha tiver pelo menos 1 vizinho, da pra ir pra todas as outras
    // bfs pra ver os nós atingíveis?

/*
int destroy_bridges(vector<vector<int>> adj_matrix, int k){
    // eu tenho que destruir k pontes
    // eu posso destruir no máximo (n - 1) pontes para cada ilha
    // tenho que pegar uma forma de a cada múltiplo de (n - 1) ir para a próxima ilha
    // exemplo:
        // são 4 ilhas
        // pra destruir todas as pontes eu preciso de k = n(n - 1) / 2
        // então pra destruir os acessos todas as ilhas é k = 6
        // a cada (n - 1), ou seja, 3 pontes destruídas, eu corto o acesso a todas as outras ilhas
        // 
        // 
        // 
        // 
    for(int i = k; i > 0; i--){
        adj_matrix[]
    }
    return 0;
}

using ii = pair<int, int>;
*/

int main(){
    int cases;
    cin >> cases;
    for(int i = 0; i < cases; i++){
        int n, accessible_bridges, k;
        cin >> n >> k;
        // esquece tudo que eu escrevi, é muito mais simples do que eu imaginava, pqp KKKKKKKKK
        // se for maior ou igual a n - 1, conseguimos isolar todas as pontes
        // caso contrário, fdse, vai isolar nada
        if (k >= (n - 1)){
            accessible_bridges = 1;
        }        
        else{ 
            accessible_bridges = n;
        }
        cout << accessible_bridges << endl;
    }

    return 0;
}