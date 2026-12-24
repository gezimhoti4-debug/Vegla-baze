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

int main() {
    veprimet();
    if (!cin) cout << "Hyrje e gabuar.";
    cout << '\n';
    return 0;
}