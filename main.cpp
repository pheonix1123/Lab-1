#include <iostream>

using namespace std;

int main()
{
    /* Begin33
    Дано сторону куба a.
    Знайти площу грані S1 та відношення
    площі поверхні куба до площі грані.
    */
    cout << "Завдання Begin33" << endl;

    double a, S1, S, result;

    cout << "Введіть сторону куба a: ";
    cin >> a;

    // Обчислюємо площі та їх відношення
    S1 = a * a;
    S = 6 * a * a;
    result = S / S1;

    cout << "Площа грані S1 = " << S1 << endl;
    cout << "Відношення S / S1 = " << result << endl;

    cout << endl;

    /* Begin19
    Дано число A.
    Обчислити A^15, використовуючи дві
    допоміжні змінні та п'ять операцій множення.
    Вивести A^2, A^3, A^5, A^10, A^15.
    */
    cout << "Завдання Begin19" << endl;

    double A, B, C;

    cout << "Введіть число A: ";
    cin >> A;

    // Послідовно обчислюємо степені числа
    B = A * A;
    cout << "A^2 = " << B << endl;

    C = A * B;
    cout << "A^3 = " << C << endl;

    B = B * C;
    cout << "A^5 = " << B << endl;

    C = B * B;
    cout << "A^10 = " << C << endl;

    B = B * C;
    cout << "A^15 = " << B << endl;

    cout << endl;

    /* Begin5
    Дано довжину ребра куба a.
    Знайти об'єм куба V = a^3
    та площу поверхні S = 6 * a^2.
    */
    cout << "Завдання Begin5" << endl;

    double V;

    cout << "Введіть довжину ребра куба a: ";
    cin >> a;

    // Обчислюємо об'єм та площу поверхні куба
    V = a * a * a;
    S = 6 * a * a;

    cout << "Об'єм куба V = " << V << endl;
    cout << "Площа поверхні S = " << S << endl;

    return 0;
}
