#include <iostream>
#include "finance.hpp"

using namespace std;

void showMenu() {
    cout << "\n=== МЕНЕДЖЕР ВИТРАТ ===" << endl;
    cout << "1. Додати витрату" << endl;
    cout << "2. Показати звіт" << endl;
    cout << "0. Вихід" << endl;
    cout << "Ваш вибір: ";
}

int main() {
    int choice;
    
    while (true) {
        showMenu();
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Будь ласка, введіть число!" << endl;
            continue;
        }

        switch (choice) {
            case 1: {
                string category;
                double amount;
                
                cout << "Введіть категорію (одним словом, наприклад Food): ";
                cin >> category;
                
                cout << "Введіть суму: ";
                cin >> amount;
                
                finance::addExpense(category, amount);
                break;
            }
            case 2:
                finance::showReport();
                break;
            case 0:
                cout << "До побачення!" << endl;
                return 0;
            default:
                cout << "Невірний вибір. Спробуйте ще раз." << endl;
        }
    }
    
    return 0;
}