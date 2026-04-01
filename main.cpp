#include <iostream>
#include "VectorN.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "ukr");

    cout << "=== Демонстрація VectorPublic (Варіант 22) ===" << endl;
    VectorPublic v1(3), v2(3);

    cout << "Введіть V1 (3 елементи):" << endl; cin >> v1;
    cout << "Введіть V2 (3 елементи):" << endl; cin >> v2;

    cout << "\nV1: " << v1 << endl;
    cout << "V2: " << v2 << endl;

    VectorPublic vSum = v1 + v2;
    cout << "Сума V1+V2: " << vSum << endl;
    cout << "Скалярний добуток: " << (v1 * v2) << endl;

    VectorPublic vSub = v1 - v2;
    cout << "Різниця (V1 - V2): " << vSub << endl;

    cout << "Початковий V1: " << v1 << endl;
    cout << "Префіксний  (++V1): " << ++v1 << " (змінює і повертає вже змінене)" << endl;
    cout << "Постфіксний (V1++): " << v1++ << " (повертає старе, потім змінює)" << endl;
    cout << "Після постфіксного: " << v1 << endl;
    cout << "Рядкове представлення: " << (string)v1 << endl;

    cout << "\n=== Демонстрація масиву об'єктів ===" << endl;
    VectorPublic arr[2] = { VectorPublic(2), VectorPublic(2) };
    for (int i = 0; i < 2; i++) {
        cout << "Елемент масиву " << i << ":" << endl; cin >> arr[i];
    }

    cout << "\n=== Аналіз пам'яті (#pragma pack) ===" << endl;
    cout << "Розмір класу VectorPublic: " << sizeof(VectorPublic) << " байт" << endl;
    cout << "Розмір VectorN_Packed:     " << sizeof(VectorN_Packed) << " байт" << endl;

    return 0;
}