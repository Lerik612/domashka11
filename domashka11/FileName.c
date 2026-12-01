#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h> // ОБЯЗАТЕЛЬНО для malloc и free!
#include <locale.h>

int main() {
    setlocale(LC_ALL, ".UTF-8");
    int size;

    printf("Введите размер массива: ");
    scanf("%d", &size);

    if (size < 2) {
        printf("Ошибка: размер должен быть больше 1!\n");
        return 1;
    }

    // Выделяем память под size элементов типа int
    int* arr = (int*)malloc(size * sizeof(int));

    // Проверка, что память выделилась (на всякий случай)
    if (arr == NULL) {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }

    // 3. Ввод элементов массива
    printf("Введите %d целых чисел:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]); 
    }

    // 4. Поиск минимального элемента
    int min_val = arr[0]; 
    for (int i = 1; i < size; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i]; 
        }
    }

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }

    // Вычисление среднего
    // Вычитаем один минимум из суммы и делим на количество (size - 1)
    double average = (double)(sum - min_val) / (size - 1);

    printf("Минимальный элемент: %d\n", min_val);
    printf("Среднее арифметическое (без минимума): %.2f\n", average);

    // ОЧЕНЬ ВАЖНО: Освобождаем память, которую заняли через malloc
    free(arr);

    return 0;
}