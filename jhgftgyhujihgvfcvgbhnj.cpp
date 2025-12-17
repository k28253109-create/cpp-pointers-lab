#include <iostream>
using namespace std;


int main() {
    setlocale(LC_ALL, "Rus");
    int a = 100;

    // Указатель на a
    int* ptr = &a;

    // Ссылка на a
    int& ref = a;

    cout << "Значение a: " << a << endl;
    cout << "Значение через *ptr: " << *ptr << endl;
    cout << "Значение через ref: " << ref << endl;

    cout << "Адрес a: " << &a << endl;
    cout << "Адрес, хранящийся в ptr: " << ptr << endl;
    cout << "Адрес ref (на самом деле адрес a): " << &ref << endl;

    return 0;
}