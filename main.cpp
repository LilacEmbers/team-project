// Командный проект. Группа ПИ-64.
// Команда: Добричев (в. 6, техлид), Козлов (в. 9), Сартаков (в. 22).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "kozlov.h"
#include "dobrichev.h"
#include "sartakov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
        int choice;
        double v0, a, t;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "1. Площадь равностороннего треугольника\n";
        cout << "2. Периметр равностороннего треугольника\n";
        cout << "3. Высота равностороннего треугольника\n";
        cout << "4. Периметр параллелограмма\n";
        cout << "5. Площадь параллелограмма\n";
        cout << "6. Равноускоренное движение\n";
        cout << "7. Перемещение\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        case 1:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Площадь = " << equilateralArea(a) << "\n";
            break;
        case 2:
            cout << "Введите сторону: ";
            cin >> a;
            cout << "Периметр = " << equilateralPerimeter(a) << "\n";
            break;
        case 3:
            cout << "Введите сторону: ";
            cin >> a;
            cout << "Высота = " << equilateralHeight(a) << "\n";
            break;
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
        case 6:
            cout << "Введите нач.скорость v0, ускорение а, время t: ";
            cin >> v0 >> a >> t;
            cout << "При v0 = " << v0 << "а = " << a << "t = " << t
                << "Равноускоренное движение = " << finalspeed(v0, a, t) << "\n";
            break;
        case 7:
            cout << "Введите нач.скорость v0, ускорение а, время t: ";
            cin >> v0 >> a >> t;
            cout << "При v0 = " << v0 << "а = " << a << "t = " << t
                << "Перемещение = " << displacement(v0, a, t) << " м\n";
            break;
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
