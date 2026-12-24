#include <iostream>
#include <cmath>
using namespace std;

// PJESA 1 - Veprimet matematikore
void veprimet() {
    double a, b;
    char op;
    cout << "Shkruaj nje veprim, p.sh. 8 * 3 (+, -, *, /, ^): ";
    if (!(cin >> a >> op >> b)) return;

    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/':
            if (b == 0) cout << "Nuk lejohet pjesetimi me zero.";
            else cout << a / b;
            break;
        case '^': {
            double p = pow(a, b);
            if (isfinite(p)) cout << p;
            else cout << "Fuqia nuk ka vlere reale te fundme.";
            break;
        }
        default: cout << "Operator i gabuar.";
    }
}

// PJESA 2 - Ekuacioni ax^2 + bx + c = 0
void ekuacioni() {
    double a, b, c;
    cout << "Jep a, b dhe c: ";
    if (!(cin >> a >> b >> c)) return;

    if (a == 0) {
        if (b != 0) cout << "x = " << -c / b;
        else if (c == 0) cout << "Pafund zgjidhje.";
        else cout << "Nuk ka zgjidhje.";
        return;
    }

    double D = b * b - 4 * a * c;
    if (D < 0) cout << "Nuk ka rrenje reale.";
    else if (D == 0) cout << "x = " << -b / (2 * a);
    else {
        cout << "x1 = " << (-b + sqrt(D)) / (2 * a) << '\n';
        cout << "x2 = " << (-b - sqrt(D)) / (2 * a);
    }
}

// PJESA 3 - Statistika e nje vargu
void statistika() {
    int n;
    double A[100], shuma = 0;
    cout << "Sa numra do te japesh (1-100)? ";
    if (!(cin >> n)) return;
    if (n < 1 || n > 100) {
        cout << "Lejohen nga 1 deri ne 100 numra.";
        return;
    }

    cout << "Jep numrat: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> A[i])) return;
    }

    double minimumi = A[0], maksimumi = A[0];
    for (int i = 0; i < n; i++) {
        shuma += A[i];
        if (A[i] < minimumi) minimumi = A[i];
        if (A[i] > maksimumi) maksimumi = A[i];
    }
    cout << "Shuma = " << shuma << "\nMesatarja = " << shuma / n;
    cout << "\nMinimumi = " << minimumi << "\nMaksimumi = " << maksimumi;
}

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

// Menyja e perbashket
int main() {
    int zgjedhja;
    do {
        cout << "\n1. Veprimet matematikore\n2. Ekuacioni\n";
        cout << "3. Statistika\n4. Qarku elektrik\n0. Dalje\nZgjedhja: ";
        if (!(cin >> zgjedhja)) break;

        switch (zgjedhja) {
            case 1: veprimet(); break;
            case 2: ekuacioni(); break;
            case 3: statistika(); break;
            case 4: qarku(); break;
            case 0: return 0;
            default: cout << "Zgjedhje e gabuar.";
        }
        cout << '\n';
    } while (cin);

    if (!cin.eof()) cout << "Hyrje e gabuar. Kontrollo numrat.\n";
    return 0;
}
