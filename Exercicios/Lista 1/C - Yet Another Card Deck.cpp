#include<bits/stdc++.h>
using namespace std;
using ii = pair <int, int>;

// temos um deck de cartas
// cada carta tem uma cor ai
// para cada query
    // achar a carta mais alta com a cor tj da query
// carta no topo tem index 1 e carta no fundo tem index n

// Me rendi e tive que ir pro gpt pra me ajudar com a solução... N consegui ter a sacada de que apenas precisamos guardar a primeira aparição da carta, já que a cada query que fazemos, ela vai pro topo, sendo a primeira a retornarmos caso venha uma nova query para ela, então só importa a primeira aparição de cada uma das 50 

int main(){
    int cards, queries;
    cin >> cards >> queries;

    // posição da carta (cor → posição)
    vector<int> position(51, 0);

    // preencher posições iniciais
    // a cor que aparece mais alta deve ter a menor posição
    for(int i = 1; i <= cards; i++){
        int card;
        cin >> card;
        if(position[card] == 0) position[card] = i;
    }

    for(int i = 0; i < queries; i++){
        int query;
        cin >> query;

        int index = position[query];
        cout << index << " ";

        // todas as outras cores acima sobem 1
        for(int c = 1; c <= 50; c++){
            if(position[c] < index) position[c]++;
        }

        // query vai para o topo
        position[query] = 1;
    }

    return 0;
}
