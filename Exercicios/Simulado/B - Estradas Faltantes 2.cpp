#include<bits/stdc++.h>
using namespace std;
using ii = pair<int, int>;

// cada cidade tem n - 1 arestas
// n * (n - 1) = quantidade de arestas
// como as arestas são bidirecionais, estamos contado cada aresta 2 vezes, logo, divide por 2 para sabermos as arestas individuais 

// agora precisamos devolver as arestas faltantes 
// solução naive -> para cada aresta, verificar n - 1 ligações
    // problema: ~O(n²)
    // montar a matriz de adjacencia e imprimir o xy das celulas com 0

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n + 10, vector<int>(n + 10, 0));
    for(int i = 0; i < m; i++){
        int n1, n2;
        cin >> n1 >> n2;
        matrix[n1][n2] = 1;
        matrix[n2][n1] = 1;
    }

    for(int i = 1; i <= n; i++){
        for(int j = i + 1; j <= n; j++){
            if(matrix[i][j] == 0) cout << i << " " << j << endl;
        }
    }

    return 0;
}