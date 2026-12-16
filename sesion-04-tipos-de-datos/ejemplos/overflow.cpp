// Como evitar el overflow al multiplicar
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int a = 100000, b = 100000;
    long long bien = 1LL * a * b;   // se convierte antes de multiplicar
    cout << bien << '\n';
}
