// Busqueda binaria O(log N), lower_bound y upper_bound
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int binaria(int k, const vector<int> &a) {
    int ini = 0, fin = (int)a.size() - 1;   // ultimo indice valido
    while (ini <= fin) {
        int mid = ini + (fin - ini) / 2;    // evita overflow
        if (a[mid] == k) return mid;
        if (a[mid] < k) ini = mid + 1;
        else fin = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> a = {10, 20, 30, 40, 50};
    cout << "Posicion de 30: " << binaria(30, a) << '\n';
    auto lb = lower_bound(a.begin(), a.end(), 30);
    auto ub = upper_bound(a.begin(), a.end(), 30);
    cout << "Menores que 30: " << lb - a.begin() << '\n';
    cout << "Mayores que 30: " << a.end() - ub << '\n';
}
