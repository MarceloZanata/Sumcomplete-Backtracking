#include <iostream>
#include <vector>

#define vi vector<int>
#define mi vector<vector<int>>
using namespace std;

int main() {
    int n; cin >> n;

    mi matriz(n, vi(n));
    vi soma_linha(n);
    vi soma_coluna(n);

    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            cin >> matriz[i][j];
    
    for (int i=0; i<n; i++) cin >> soma_linha[i];

    for (int i=0; i<n; i++) cin >> soma_coluna[i];

    return 0;
}