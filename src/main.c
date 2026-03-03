#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/**
 * Функция проверки, является ли число палиндромом.
 * Возвращает 1 (true) или 0 (false).
 */
int is_palindrome(int num) {
		if (num < 0) return 0; // Отрицательные числа обычно не считаются палиндромами

		int original = num;
		long reversed = 0; // Используем long, чтобы избежать переполнения при развороте

		while (num > 0) {
				reversed = reversed * 10 + (num % 10);
				num /= 10;
		}

		return (original == (int)reversed);
}

int main(int argc, char *argv[]) {
		// 1. Проверка аргументов
		if (argc < 2) {
				printf("Использование: %s <размер_массива>\n", argv[0]);
				return 1;
		}

		int n = atoi(argv[1]);
		if (n <= 0) {
				printf("Ошибка: размер массива должен быть положительным числом.\n");
				return 1;
		}

		// 2. Инициализация массива и генератора случайных чисел
		int *array = malloc(n * sizeof(int));
		srand(time(NULL));

		printf("Сгенерированный массив из %d элементов:\n", n);
		for (int i = 0; i < n; i++) {
				// Генерируем числа от 1 до 20000 для наглядности палиндромов
				array[i] = rand() % 20000; 
				printf("%d ", array[i]);
		}
		printf("\n\n");

		// 3. Подсчет палиндромов
		int count = 0;
		printf("Найденные палиндромы: ");
		for (int i = 0; i < n; i++) {
				if (is_palindrome(array[i])) {
						printf("%d ", array[i]);
						count++;
				}
		}

		// 4. Вывод результата
		if (count == 0) printf("не найдены");
		printf("\n\nИтого палиндромов в массиве: %d\n", count);

		free(array);
		return 0;
}