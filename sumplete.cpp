#include <iostream>
#include <vector>

#define vi vector<int>
#define vb vector<bool>
#define mi vector<vector<int>>
#define mb vector<vector<bool>>

using namespace std;

int n;
mi matriz;
mi sum_col;
mb escolhidos;
vi soma_linha, soma_coluna;
vi atual_linha, atual_coluna;

bool resolver(int idx) {

}

int main() {
    cin >> n;

    matriz.resize(n, vi(n));
    sum_col.resize(n, vi(n));
    escolhidos.resize(n, vb(n, false));
    soma_linha.resize(n); soma_coluna.resize(n);
    atual_linha.resize(n); atual_coluna.resize(n);

    // leitura
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            cin >> matriz[i][j];

    
    
    for (int i=0; i<n; i++) cin >> soma_linha[i];

    for (int i=0; i<n; i++) cin >> soma_coluna[i];

    if (resolver(0)) {
        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++)
                cout << ((escolhidos[i][j] ? 1 : 0) * (matriz[i][j])) << (j == n-1 ? "" : " ");
            cout << endl;
        }
    } else {
        cout << "Sem solucao" << endl;
    }

    return 0;
}