#include <iostream>
using namespace std;

// PJESA 4 - Dy rezistore ne seri ose paralel
void qarku() {
    int lidhja;
    double U, R1, R2, R;
    cout << "1. Seri   2. Paralel\nZgjedhja: ";
    if (!(cin >> lidhja)) return;
    if (lidhja != 1 && lidhja != 2) {
        cout << "Zgjidh 1 ose 2.";
        return;
    }

    cout << "Jep U (V), R1 dhe R2 (ohm): ";
    if (!(cin >> U >> R1 >> R2)) return;
    if (R1 <= 0 || R2 <= 0) {
        cout << "Rezistencat duhet te jene pozitive.";
        return;
    }

    if (lidhja == 1) R = R1 + R2;
    else R = R1 * R2 / (R1 + R2);

    double I = U / R;
    cout << "R = " << R << " ohm\nI = " << I << " A\nP = " << U * I << " W";
}

int main() {
    qarku();
    if (!cin) cout << "Hyrje e gabuar.";
    cout << '\n';
    return 0;
}
