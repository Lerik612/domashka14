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