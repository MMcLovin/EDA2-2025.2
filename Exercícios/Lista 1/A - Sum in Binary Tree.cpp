#include <iostream>
using namespace std;

// eu tenho uma arvore, que é perfeita pra representar com vetor
// a raiz vale 1 
// o filho esquerdo ta na posicao 2*i
// o filho direito ta na posicao 2*i + 1

// input
// 1º linha: numero de testes
// numero do vertex até quem eu quero somar os valores do caminho

// acho que eu nem preciso de um vetor aqui, não preciso guardar nada
// na real é mais fácil fazer a engenharia reversa (do nó destino até a raiz), pq se for da raiz pro nó destino eu vou ter que decidir se vai pra esquerda ou direita, mas indo de baixo pra cima eu só tenho que dividir por 2 pra pegar o pai
// o pai de um nó i é floor(i/2) 
// posso até usar recursão pra fazer isso
long long sumPathToRoot(long long node) {
    if (node <= 0) return 0; // "nó" inválido retorna 0, elemento neutro da soma
    if (node == 1) return 1; // condição de parada

    return node + sumPathToRoot(node / 2);
}

int main() {
    int t; 
    cin >> t; 

    for (int i = 0; i < t; i++) {
        long long node;
        cin >> node;

        long long sum = sumPathToRoot(node);
        cout << sum << '\n'; 
    }

    return 0;
}