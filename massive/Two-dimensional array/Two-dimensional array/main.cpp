#include <iostream>

int main() {
    // Инициализация массива 3x6
    int arr[3][6] = {
        {5, 12, 3, 8, 1, 9},
        {4, 7, 2, 10, 6, 11},
        {15, 0, 13, 14, 16, 17}
    };

    // Вывод таблицы
    std::cout << "Массив 3x6:\n";
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 6; ++j) {
            std::cout << arr[i][j] << "\t";
        }
        std::cout << std::endl;
    }

    // Поиск минимума и максимума
    int min_val = arr[0][0];
    int max_val = arr[0][0];
    int min_row{ 0 }, min_col{ 0 };
    int max_row{ 0 }, max_col{ 0 };

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (arr[i][j] < min_val) {
                min_val = arr[i][j];
                min_row = i;
                min_col = j;
            }
            if (arr[i][j] > max_val) {
                max_val = arr[i][j];
                max_row = i;
                max_col = j;
            }
        }
    }

    std::cout << "Минимальный элемент: " << min_val << " с индексами [" << min_row << "][" << min_col << "]" << std::endl;
    std::cout << "Максимальный элемент: " << max_val << " с индексами [" << max_row << "][" << max_col << "]" << std::endl;

    return 0;
}