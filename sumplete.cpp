#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matriz(n, vector<int>(n));
    vector<int> soma_linha(n);
    vector<int> soma_coluna(n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> matriz[i][j];
    
    for (int i = 0; i < n; i++)
        cin >> soma_linha[i];

    for (int i = 0; i < n; i++)
        cin >> soma_coluna[i];

    return 0;
}