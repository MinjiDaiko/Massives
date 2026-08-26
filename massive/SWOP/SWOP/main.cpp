#include <iostream>

// Функция для вывода массива
void printArray(const int arr[], int size) 
{
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() 
{
    // Неупорядоченный массив из 10 элементов
    int arr[10] = { 9, 3, 7, 1, 8, 2, 6, 4, 10, 5 };

    std::cout << "Массив до сортировки: ";
    printArray(arr, 10);

    // Сортировка пузырьком в обратную сторону (минимумы всплывают в начало)
    int n = 10;
    for (int i = 0; i < n; ++i) 
    {
        // Проход справа налево, сравниваем соседние элементы
        for (int j = n - 1; j > i; --j) 
        {
            // Если правый элемент меньше левого, меняем их местами
            if (arr[j] < arr[j - 1]) 
            {
                std::swap(arr[j], arr[j - 1]);
            }
        }
    }

    std::cout << "Массив после сортировки: ";
    printArray(arr, 10);

    return 0;
}