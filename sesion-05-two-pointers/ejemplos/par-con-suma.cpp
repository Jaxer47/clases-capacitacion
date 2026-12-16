// Punteros en extremos opuestos (arreglo ordenado)
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {1, 3, 4, 6, 8, 11};
    int x = 10, i = 0, j = (int)a.size() - 1;
    while (i < j) {
        int s = a[i] + a[j];
        if (s == x) { cout << a[i] << " + " << a[j] << '\n'; return 0; }
        if (s < x) i++; else j--;
    }
    cout << "No hay par\n";
}
