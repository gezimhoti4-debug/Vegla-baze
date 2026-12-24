#include <iostream>
#include <cmath>
using namespace std;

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

int main() {
    ekuacioni();
    if (!cin) cout << "Hyrje e gabuar.";
    cout << '\n';
    return 0;
}
