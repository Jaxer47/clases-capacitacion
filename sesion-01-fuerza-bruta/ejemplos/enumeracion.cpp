// Enumeracion de pares, subconjuntos y permutaciones
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3};
    int n = a.size();

    cout << "Pares:\n";
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            cout << a[i] << ' ' << a[j] << '\n';

    cout << "Subconjuntos:\n";
    for (int mask = 0; mask < (1 << n); mask++) {
        cout << "{ ";
        for (int i = 0; i < n; i++)
            if (mask & (1 << i)) cout << a[i] << ' ';   // bit i encendido
        cout << "}\n";
    }

    cout << "Permutaciones:\n";
    do {   // el arreglo debe iniciar ordenado
        for (int x : a) cout << x << ' ';
        cout << '\n';
    } while (next_permutation(a.begin(), a.end()));
}
