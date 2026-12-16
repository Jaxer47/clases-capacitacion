// Busqueda lineal O(N)
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int lineal(int k, const vector<int> &a) {
    for (int i = 0; i < (int)a.size(); i++)
        if (a[i] == k) return i;
    return -1;
}

int main() {
    vector<int> a = {40, 10, 30, 20};
    cout << "Posicion de 30: " << lineal(30, a) << '\n';
}
