#include<bits/stdc++.h>
using namespace std;
using ii = pair<int, int>;

int main(){
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++){
        ii nm;
        cin >> nm.first >> nm.second;
    }
    int max = n * (n - 1) / 2;
    int missing = max - m;
    cout << missing << endl;

    return 0;
}