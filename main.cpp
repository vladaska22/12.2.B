#include <iostream>
#include <string>

using namespace std;

int main() {
    // Налаштування для коректного відображення (хоча виведення англійською)
    setlocale(LC_ALL, "");

    int n;

    // Запит вводу n від користувача
    // Input n from user
    cout << "Enter n (for language L = { 2^(2+n) }): ";
    cin >> n;

    if (n < 0) {
        cout << "Error: n must be >= 0." << endl;
        return 1;
    }

    // Початковий рядок містить лише стартовий символ S
    // Initial string with Start symbol
    string current_string = "S";

    cout << "\n=== DERIVATION CHAIN ===" << endl;
    cout << "Step 0: " << current_string << endl;

    // --- Крок 1: Застосування правила S -> 2A ---
    // Rule S -> 2A
    size_t pos = current_string.find('S');
    if (pos != string::npos) {
        current_string.replace(pos, 1, "2A");
        cout << "Step 1: " << current_string << " (Rule: S -> 2A)" << endl;
    }

    // --- Крок 2: Застосування правила A -> 2A (повторюється n разів) ---
    // Rule A -> 2A (repeat n times)
    for (int i = 0; i < n; ++i) {
        pos = current_string.find('A');
        if (pos != string::npos) {
            current_string.replace(pos, 1, "2A");
            cout << "Step " << (i + 2) << ": " << current_string << " (Rule: A -> 2A)" << endl;
        }
    }

    // --- Крок 3: Застосування завершального правила A -> 2 ---
    // Final Rule A -> 2
    pos = current_string.find('A');
    if (pos != string::npos) {
        current_string.replace(pos, 1, "2");
        cout << "Final : " << current_string << " (Rule: A -> 2)" << endl;
    }

    // Виведення результату
    // Output results
    cout << "\n=== RESULT ===" << endl;
    cout << "Generated string: " << current_string << endl;
    cout << "Length: " << current_string.length() << " (Expected: " << 2 + n << ")" << endl;

    return 0;
}
