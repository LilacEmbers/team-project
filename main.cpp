// Командный проект. Группа ПИ-64.
// Команда: Добричев (в. 6, техлид), Козлов (в. 9), Сартаков (в. 22).
#include <iostream>
include <kozzlov.h>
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
    cout << "0. Выход\n";
    cout << "Выберите пункт: ";
    cin >> choice;
    switch (choice) {
    // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
    // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
    case 0:
      cout << "Работа завершена.\n";
      break;
    default:
      cout << "Такого пункта нет.\n";
    case 4:
      cout << "Введите стороны a и b: ";
	    cin >> a >> b;
	    cout << "Периметр = " << parallelogramPerimeter(a, b) << " м\n";
      break;
    case 5:
      cout << "Введите стороны a и h: ";
      cin >> a >> h;
      cout << "Площадь = " << parallelogramarea(a, h) << " м\n";
      break;
    }
  } while (choice != 0);
  return 0;
}
