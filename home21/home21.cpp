// home21.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

template<typename T>
void printTypeName() {
    cout << "Тип: невідомий тип" << endl;
}

template<> void printTypeName<int>() { cout << "Тип: int" << endl; }
template<> void printTypeName<double>() { cout << "Тип: double" << endl; }
template<> void printTypeName<float>() { cout << "Тип: float" << endl; }
template<> void printTypeName<char>() { cout << "Тип: char" << endl; }
template<> void printTypeName<bool>() { cout << "Тип: bool" << endl; }
template<> void printTypeName<string>() { cout << "Тип: string" << endl; }
template<> void printTypeName<const char*>() { cout << "Тип: const char*" << endl; }

template<typename T>
void printTypeName(const T& value) {
    printTypeName<T>();
}

void printTypeName(void* ptr) {
    cout << "Тип: void*" << endl;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    cout << "Виведення імен типів" << endl;

    int integer = 42;

    printTypeName(42);
    printTypeName(3.14);
    printTypeName("Hello");
    printTypeName('A');
    printTypeName(true);
    printTypeName("C-style string");

    void* voidPtr = &integer;
    printTypeName(voidPtr);
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
