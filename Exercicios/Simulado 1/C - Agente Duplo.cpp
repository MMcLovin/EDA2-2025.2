#include<bits/stdc++.h>
using namespace std;

int main(){
    int agentes, relacoes_confianca;

    cin >> agentes >> relacoes_confianca;

    vector<int> envia_informacao(agentes + 10, 0);

    for(int i = 0; i < relacoes_confianca; i++){
        int agente1, agente2;
        cin >> agente1 >> agente2;
        envia_informacao[agente1] += 1;
    }

    int agente_duplo = -1;
    int suspeitos = 0;
    for(int ag = 1; ag <= agentes; ag++){
        if(envia_informacao[ag] == 0){
            agente_duplo = ag;
            suspeitos += 1;
        }
    }

    if(suspeitos != 1) agente_duplo = -1;

    cout << agente_duplo << endl;

    return 0;
}