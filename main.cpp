// Командный проект. Группа ПИ-64.
// Команда: Добричев (в. 6, техлид), Козлов (в. 9), Сартаков (в. 22).
#include <iostream>
#include "kozlov.h"
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// #include "dobrichev.h"
// #include "kozlov.h"
// #include "sartakov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "4. Периметр параллелограмма\n";
        cout << "5. Площадь параллелограмма\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        case 4: {
            double a, b;
            cout << "Введите стороны a и b: ";
            cin >> a >> b;
            cout << "Периметр = " << parallelogramPerimeter(a, b) << "\n";
            break;
        }
        case 5: {
            double a, h;
            cout << "Введите стороны a и h: ";
            cin >> a >> h;
            cout << "Площадь = " << parallelogramArea(a, h) << "\n";
            break;
        }
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            if (choice != 0)
                cout << "Неверный пункт\n";
            break;
        }

    } while (choice != 0);

    return 0;
}