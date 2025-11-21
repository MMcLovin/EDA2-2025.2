#include <bits/stdc++.h>
using namespace std;

int const N = 2000;

void print_empregados(vector<vector<int>> out, int n) {
    for (int i = 1; i <= n; i++) {
        if (!out[i].size()) continue;
        cout << "Manager: " << i << endl;
        for (auto emp : out[i]) {
            cout << " Empregado: " << emp << endl;
        }
    }
}

int main() {
    int n;
    //cout << "Nº de empregados: ";
    cin >> n;

    // in degree, são quantas setas incidem para o meu nó, nesse caso, cada nó terá apenas um seta que aponta para ele, seta que vem do seu gestor imediato
    vector<int> in(N + 10);
    // out degree são quantas setas incidem a partir do meu nó, essas setas que saem indicam que o nó de orgiem é getor do nó de destino.
    // Logo, isso indica quantos subordinados o gestor imediato tem
    vector<vector<int>> out(N + 10);

    // ok, eu tenho a relação de quantos subordinados cada gestor tem e que é o gestor de cada empregado. Agora, o que eu faço com isso?
    // como eu percorro essa porra como um grafo normal?
    for (int i = 1; i <= n; i++) {
        int manager;
        cin >> manager; // isso quer dizer que o n-ésimo empregado tem um gestor
        if (manager > 0) {
            // pegamos o gestor desse empregado e colocamos uma aresta do nó para o empregado?
            out[manager].emplace_back(i);
            // pegamos o empregado e salvamos a informação de quem é o pai dele
            in[i] = manager;
        }
    }

    //print_empregados(out, n);

    int max_depth = 1;
    
    // vamos repetir isso pra cada empregado da empresa
    for (int i = 1; i <= n; i++) {
        // evita empilhar um nó que já foi visitado
        vector<bool> visited(N + 10, false);
        
        // isso garante que a gnt só processa os gestores com empregados subordinados, ou seja, gestores
        if (out[i].empty()) continue;

        // aqui a gnt implementa a dfs, com uma stack pra poder ver a profundidade
        // pair = (i-ésimo empregado, profundidade atual)
        stack<pair<int, int>> st;
        st.emplace(i, 1);

        while (st.size()) {
            // isso quer dizer que o manager i tem o empregado minion como subordinado
            auto [minion, current_depth] = st.top();
            st.pop();
            visited[minion] = true;
            max_depth = max(max_depth, current_depth);

            for (auto sub_minion : out[minion]) {
                // vamos até o último nó dessa porra, então vamos empilhando os subordinados desse manager, se ele ainda não tiver sido visitado
                // O "current_depth + 1" uma sacada que eu nunca lembro pra manter a informação da profundidade 
                if (!visited[sub_minion]) {
                    st.emplace(sub_minion, current_depth + 1);
                }
            }
        }
    }

    //cout << "Nº mínimo de grupos: " << max_depth << endl;
    cout << max_depth << endl;
    return 0;
}