// Lector y escritor en la misma direccion
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {1, 1, 2, 2, 2, 3, 5, 5};
    int escribir = 0;
    for (int leer = 0; leer < (int)a.size(); leer++)
        if (escribir == 0 || a[leer] != a[escribir - 1])
            a[escribir++] = a[leer];
    for (int i = 0; i < escribir; i++) cout << a[i] << ' ';
    cout << '\n';
}
