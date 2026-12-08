// Командный проект. Группа ПИ-62.
// Команда: Плешивцева С. В. (в. 21, техлид), Глуговская К. В. (в. 6), Прядченко М. Н. (в. 22).
#include <iostream>
#include <windows.h>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "pleshivtseva.h"
#include "glugovskaya.h"
#include "pradchenko.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
    
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Путь (s = v * t)\n";
        cout << "2. Скорость (v = s / t)\n";
        cout << "3. Время движения (t = s / v)\n";

	    cout << "4. Площадь равностороннего треугольника\n";
        cout << "5. Периметр равностороннего треугольника\n";
        cout << "6. Высота равностороннего треугольника\n";

        cout << "7. Конечная скорость при равноускоренном движении\n";
        cout << "8. Перемещение при равноускоренном движении\n";

        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double v, t;
                cout << "Введите скорость v и время t: ";
                cin >> v >> t;
                cout << "Путь = " << distance(v, t) << "\n";
                break;
            }
            case 2: {
                double s, t;
                cout << "Введите путь s и время t: ";
                cin >> s >> t;
                if (t == 0) cout << "Ошибка: время не может быть равно нулю.\n";
                else cout << "Скорость = " << speed(s, t) << "\n";
                break;
            }
            case 3: {
                double s, v;
                cout << "Введите путь s и скорость v: ";
                cin >> s >> v;
                if (v == 0) cout << "Ошибка: скорость не может быть равна нулю.\n";
                else cout << "Время = " << travelTime(s, v) << "\n";
                break;
            }
            case 4: {
                double a;
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) cout << "Ошибка: сторона должна быть > 0\n";
                else cout << "Площадь: " << equilateralArea(a) << "\n";
                break;
            }
            case 5: {
                double a;
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) cout << "Ошибка: сторона должна быть > 0\n";
                else cout << "Периметр: " << equilateralPerimeter(a) << "\n";
                break;
            }
            case 6: {
                double a;
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) cout << "Ошибка: сторона должна быть > 0\n";
                else cout << "Высота: " << equilateralHeight(a) << "\n";
                break;
            }
            case 7: {
                cout << "Введите v0 (м/с), a (м/с^2) и t (с): ";
                double v0, a, t;
                cin >> v0 >> a >> t;
                if (t < 0) {
                    cout << "Ошибка: время не может быть отрицательным!\n";
                }
                else {
                    cout << "Конечная скорость v = " << finalSpeed(v0, a, t) << " м/с\n";
                }
                break;
            }
            case 8: {
                cout << "Введите v0 (м/с), a (м/с^2) и t (с): ";
                double v0, a, t;
                cin >> v0 >> a >> t;
                if (t < 0) {
                    cout << "Ошибка: время не может быть отрицательным!\n";
                }
                else {
                    cout << "Перемещение S = " << displacement(v0, a, t) << " м\n";
                }
                break;
            }
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
