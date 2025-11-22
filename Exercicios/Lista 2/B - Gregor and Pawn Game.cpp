#include <bits/stdc++.h>

using namespace std;

// the sum of n across all test cases is less than 2*10**5
int const N = 200000;

enum square { EMPTY, OCC_ENEMY, OCC_PLAYER, INVALID, };

void print_board(vector<vector<square>> board, int size){
    for (int i = 0; i < size; i++) cout << board[0][i] << " ";
    //cout << endl;
    for (int i = 0; i < size; i++) cout << board[1][i] << " ";
    //cout << endl << endl;
}

int try_moving(vector<vector<square>>& board, int piece, int size){

    // checar os movimentos
    // primeiro pra frente
    // depois diagonais
    int l_i = piece - 1;
    int r_i = piece + 1;
    int f_i = piece; 

    // eu quero que o índice seja válido para a primeira linha 
    square left = (l_i >= 0 && l_i < size) ? board[0][l_i] : INVALID;
    square right = (r_i >= 0 && r_i < size) ? board[0][r_i] : INVALID;
    square front = (f_i >= 0 && f_i < size) ? board[0][f_i] : INVALID; 

    if(left == OCC_ENEMY){
        board[0][l_i] = OCC_PLAYER;
        board[1][piece] = EMPTY;
        return 1;
    } 
    if(front == EMPTY){
        board[0][f_i] = OCC_PLAYER;
        board[1][piece] = EMPTY;
        return 1;
    } 
     if(right == OCC_ENEMY){
        board[0][r_i] = OCC_PLAYER;
        board[1][piece] = EMPTY;
        return 1;
    } 
    return 0;
}

int main(){
    int cases;
    cin >> cases;
    for(int i = 0; i < cases; i++){
        //cout << " ************ Inicio do jogo " << i << endl;
        int n; 
        int pieces = 0;
        
        cin >> n;
        
        vector<vector<square>> board(2, vector<square>(n, EMPTY));
        
        // é garantido que string.size() == n
        string enemy_pieces;
        string player_pieces;
        cin >> enemy_pieces;
        cin >> player_pieces;
        
        for(int j = 0; j < n; j++){
            // vai ler as 4 primeiras peças do inimigo  
            if(enemy_pieces[j] == '1'){
                board[0][j] = OCC_ENEMY;
            } 
            
            // vai ler as 4 primeiras peças do jogador 
            if(player_pieces[j] == '1'){
                board[1][j] = OCC_PLAYER;
            }
        }
        
        //print_board(board, n);
        // pra cada pessa do nosso jogador, a gnt verifica se ele pode avançar
        for(int j = 0; j < n; j++){
            if(board[1][j] == OCC_PLAYER){
                //cout << "Tentando mover peça na posição " << j << endl;
                pieces += try_moving(board, j, n);
                //print_board(board, n);
            }
        }
        cout << pieces << endl;
        //cout << "************" << endl;
    }
    return 0;
}