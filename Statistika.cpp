#include <iostream>
using namespace std;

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

int main() {
    statistika();
    if (!cin) cout << "Hyrje e gabuar.";
    cout << '\n';
    return 0;
}
