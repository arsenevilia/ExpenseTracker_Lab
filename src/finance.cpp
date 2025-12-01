#include "finance.hpp"
#include <iostream>
#include <fstream>
#include <map>

namespace finance {

    const std::string FILENAME = "expenses.txt";

    void addExpense(const std::string& category, double amount) {
        std::ofstream file(FILENAME, std::ios::app);

        if (file.is_open()) {
            file << category << " " << amount << std::endl;
            
            std::cout << "Запис успішно додано!" << std::endl;
            file.close();
        } else {
            std::cout << "Помилка: не вдалося відкрити файл для запису!" << std::endl;
        }
    }

    void showReport() {
        std::ifstream file(FILENAME);

        if (!file.is_open()) {
            std::cout << "Даних ще немає. Додайте першу витрату!" << std::endl;
            return;
        }

        std::map<std::string, double> statistics;

        std::string tempCategory;
        double tempAmount;

        while (file >> tempCategory >> tempAmount) {
            statistics[tempCategory] += tempAmount;
        }

        file.close();

        std::cout << "\n--- ВИТРАТИ ЗА КАТЕГОРІЯМИ ---" << std::endl;
        
        if (statistics.empty()) {
            std::cout << "Файл порожній." << std::endl;
        } else {
            for (auto it = statistics.begin(); it != statistics.end(); ++it) {
                std::cout << it->first << ": " << it->second << " грн" << std::endl;
            }
        }
        std::cout << "------------------------------" << std::endl;
    }

}