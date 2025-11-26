#include<bits/stdc++.h>
using namespace std;

// dp é uma sacada muito diíficil de se chegar sozinho, só entendi o processo pq fui assistir vídeos dos idiano explicando
int solve(vector<int> array){
    int max_score = 0;
    int size = array.size() - 1;
    for(int j = size; j >= 0; j--){
        if(j + array[j] < size){
            array[j] = array[j] + array[j + array[j]];
        }
        max_score = max(array[j], max_score);
    }
    return max_score;
}

int main(){
    int test_cases;
    cin >> test_cases;
    for(int i = 0; i < test_cases; i++){
        int size;
        cin >> size;
        vector<int> array(size + 1);
        for(int j = 0; j < size; j++){
            cin >> array[j];
        }
        int max_score = solve(array);
        cout << max_score << endl;
    }
    return 0;
}