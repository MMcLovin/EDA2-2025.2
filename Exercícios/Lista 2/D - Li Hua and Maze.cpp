#include <bits/stdc++.h>

using namespace std;

struct Point{
    int x = 0;
    int y = 0;
};

// input
// 1º => número de testes
    // n testes
    // 1º => número tamanho do nosso plano => i, j
    // 2º => Ponto de partida e ponto de chegada => x1, y1 e x2, y2
    // É garantido que | x1 - x2 | + |y1 + y2| >= 2, ou seja, o ponto de chegada nunca estará imediatamente à esquerda, direita, acima ou abaixo do ponto de partida (nunca vai formar uma cruz) => eles não serão adjacentes
// output
// número de obstáculos que colocamos no plano para que não exista nenhum caminho entre o ponto de partida e o ponto de chegada 

int main(){
    // montar a lista de adjacência => nem precisa, já que é um "tabuleiro", dá pra deduzir em execução 
    // antes de enfileirar => checar se o nó tá na fila?
    // vizinho de linha => pode ser pra frente ou pra trás => (x + 1, y) ou (x - 1, y)
    // 4 <=r <= 10**9
    // vizinho de coluna => pode ser pra cima ou pra baixo => (x, y + 1) ou (x, y - 1)
    // 4 <=r <= 10**9
    // com base nisso, cada nó tem no máximo 4 vizinhos 

    // primeiro montar a lista de adjacência para cada nó 
    // ter uma estrutura para guardar os blocos bloqueados => pode ser um contador que conta os nós que chegam a ponto de partida em cada camada da bfs
        // ou guardar isso em algum lugar (lembrar como o professor fez com a quadrupula)
    // tá, como eu vou fazer por bfs, vou seguir esse algoritmo:
        // enfileiro o nó inicial
        // desenfileiro o nó inicial 
        // enfileiro cada vizinho dele (contanto que não tenha sido visitado)
            // enquanto vou fazendo isso, checo para ver se o nó de chegada não é vizinho dele, se bem que o enunciado garante q isso não acontecer, então posso verificar depois, ou tratar o primeiro nó de forma diferenciada => do while?
        // desenfileiro
    // numero de nos = rows * columns 
    // montar os vizinhos em execução durante a bfs e montar antes dá na mesma merda, né? assintoticamente falando 
    // FDSE, ESQUECE TUDO novas conclusões
        // é um grafo fortemente conectado => a partir de qualquer nó eu chego em qualquer outro nó
        // logo, eu só preciso bloquear o nó inicial 
        // o número de bloqueios sempre vai ser {2,3,4}, não pode ser 5 e nem 1
    // Muito pior resolver por BFS, eu acho que eu teria que rodar uma BFS a partir de cada ponto, e pegar o ponto que tivesse o menor número de vizinhos que levassem até ele o ponto oposto 

    int testes;

    cin >> testes;

    for(int j = 0; j < testes; j++){
        long long rows, columns, obstaculos;
        Point p1, p2;
        cin >> rows >> columns;
        cin >> p1.x >> p1.y >> p2.x >> p2.y;
        // x + 1 > rows => ele tá na borda direita, não precisamos somar
        // x - 1 < rows => ele tá borda esquerda, não precisamos somar
        // y + 1 > columns => ele tá borda de cima, não precisamos somar
        // y - 1 < rows => ele tá borda de baixa, não precisamos somar
        int blockage_p1 = 0;
        if (p1.x + 1 <= rows) blockage_p1++; 
        if (p1.x - 1 >= 1) blockage_p1++; 
        if (p1.y + 1 <= columns) blockage_p1++; 
        if (p1.y - 1 >= 1) blockage_p1++; 
        int blockage_p2 = 0;
        if (p2.x + 1 <= rows) blockage_p2++; 
        if (p2.x - 1 >= 1) blockage_p2++; 
        if (p2.y + 1 <= columns) blockage_p2++; 
        if (p2.y - 1 >= 1) blockage_p2++; 
        cout << min(blockage_p1,blockage_p2) << endl;
    }
}
