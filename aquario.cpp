#include <bits/stdc++.h>
#define ll long long
#define mll vector<vector<ll>>
#define vll vector<ll>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    mll matriz(n, vll(m));

    // leitura
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> matriz[i][j];
        }
    }

    // começa no maior valor possível e vai atualizando conforme
    ll resposta = LLONG_MAX;

    // fixa linha de cima e vai expandindo a de baixo
    for (int top=0; top<n; top++) {
        vll col(m, 0);

        for (int bottom=top; bottom<n; bottom++) {
            // soma de cada coluna entre top e bottom
            for (int c=0; c<m; c++) col[c] += matriz[bottom][c];

            // kadane 1D invertido (menor soma seguida)
            ll atual = col[0];
            ll menor_faixa = col[0];

            for (int c=1; c<m; c++) {
                atual = min(col[c], atual + col[c]);
                menor_faixa = min(menor_faixa, atual);
            }

            resposta = min(resposta, menor_faixa);
        }
    }

    cout << resposta << "\n";
    return 0;
}