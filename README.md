# Домашнее задание к работе 14
## 1. Условие задачи
Вариант 1. Найти индекс максимального элемента массива. Поиск оформить в виде отдельной функции: она принимает указатель на массив и его размер, а возвращает индекс найденного элемента. Отсчёт индексов начинается с нуля. При одинаковых максимумах вернуть индекс первого из них.

## 2. Алгоритм
1. Начало. Настроить локаль UTF-8.
2. Ввести размер массива size.
3. Ввести элементы массива: для i от 0 до size − 1 ввести array[i].
4. Вызвать функцию find_max_index(array, size).
5. В функции принять max_index = 0.
6. Для i от 1 до size − 1: если arr[i] > arr[max_index], то max_index = i.
7. Вернуть max_index в max_idx.
8. Вывести max_idx и array[max_idx].
9. Конец.
## 3. Блок-схема и код
![Блок-схема работы 14](https://github.com/Lerik612/domashka14/blob/master/блок%20схема.jpg)
```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int find_max_index(int* arr, int size);

int main() {
    setlocale(LC_ALL, ".UTF-8");
    int size;
    int array[100];

    printf("Введите размер массива: ");
    scanf("%d", &size);

    printf("Введите элементы массива:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &array[i]);
    }

    int max_idx = find_max_index(array, size);

    printf("Индекс максимального элемента: %d\n", max_idx);
    printf("Само максимальное число: %d\n", array[max_idx]);

    return 0;
}
int find_max_index(int* arr, int size) {
    int max_index = 0; 

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[max_index]) {
            max_index = i; 
        }
    }

    return max_index; 
}
```
Пример: при n = 5 и массиве `-3 8 4 8 2` программа выведет 1 — индекс первого числа 8.

## 4. Информация о разработчике:
Баженова Валерия Андреевна 6ТИИ-261 1 ПОДГРУППА

