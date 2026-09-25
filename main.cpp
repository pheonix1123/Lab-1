#include <iostream>
using namespace std;

int main()
{
    // Begin33
    cout << "Завдання Begin33" << endl;

    {
        double a, S1, S, result; // Створюємо потрібні нам змінні

        cout << "Введіть сторону куба a: ";
        cin >> a;

        S1 = a * a;    // Знаходимо площу грані S1 = a^2
        S = 6 * a * a; // Знаходимо площу поверхні куба

        result = S / S1; // Ділимо площу поверхні на площу грані

        // Виводимо отримані значення
        cout << "Площа грані S1 = " << S1 << endl;
        cout << "Відношення S / S1 = " << result << endl;
    }

    cout << endl;

    // Begin19
    cout << "Завдання Begin19" << endl;

    {
        double A, B, C; // Створюємо потрібні нам змінні

        cout << "Введіть число A: ";
        cin >> A;

        B = A * A; // Отримуємо A^2
        cout << "A^2 = " << B << endl;

        C = A * B; // Отримуємо A^3
        cout << "A^3 = " << C << endl;

        B = B * C; // Отримуємо A^5
        cout << "A^5 = " << B << endl;

        C = B * B; // Отримуємо A^10
        cout << "A^10 = " << C << endl;

        B = B * C; // Отримуємо A^15
        cout << "A^15 = " << B << endl;
    }

    cout << endl;

    // Begin5
    cout << "Завдання Begin5" << endl;

    {
        double a, V, S; // Створюємо потрібні нам змінні

        cout << "Введіть довжину ребра куба a: ";
        cin >> a;

        V = a * a * a; // Знаходимо об'єм куба V = a^3
        S = 6 * a * a; // Знаходимо площу поверхні куба

        // Виводимо отримані значення
        cout << "Об'єм куба V = " << V << endl;
        cout << "Площа поверхні S = " << S << endl;
    }

    return 0;
}
