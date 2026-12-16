// Comparacion de numeros de punto flotante
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    double a = 0.1 + 0.2, b = 0.3;
    cout << (a == b) << '\n';              // 0
    cout << (fabs(a - b) < 1e-9) << '\n';  // 1
    cout << setprecision(20) << a << '\n';
}
