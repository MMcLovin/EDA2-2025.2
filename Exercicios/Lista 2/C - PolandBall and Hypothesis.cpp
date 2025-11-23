#include <bits/stdc++.h>

using namespace std;
int const MAX = 1000;

// o maluco tá falando que para cada inteiro positivo n, há outro inteiro positivo m tal que n * m + 1 sempre é um primo?
// então é só pegar um número inteiro positivo m que mostra que a fórmula não tá certa? parece simples demais...

int main(){
    int n, possible_prime, m;
    bool found_m = false;
    
    cin >> n;

    for(m = 1; m <= MAX; m++){
        // calculamos o resultado
        int possible_prime = (n * m) + 1;
        
        // verificamos se é primo
        // se ele é primo, o resto da divisão só vai ser 0 quando o divisor for ele mesmo
        for(int i = 2; i < possible_prime && !found_m; i++){
            if( possible_prime % i == 0) found_m = true;
        }

        if(found_m) break;
    }

    cout << m << endl;

    return 0;
}