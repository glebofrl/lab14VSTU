# Домашнее задание

## Условие задачи
**Поиск минимального значения элемента массива в заданном интервале значений (A,B)**

## 1. Алгоритм и блок-схема

### Алгоритм поиска минимального элемента в интервале
1. **Начало функции `find_min`**
2. Проверить корректность входных данных:
   - Если `begin > end`, вывести сообщение об ошибке и вернуть 0
3. Инициализировать переменные:
   - `min = begin` - индекс предполагаемого минимального элемента
   - `minValue = array[begin]` - значение минимального элемента
4. Пройти по всем элементам массива от `begin+1` до `end`:
   - Для каждого элемента сравнить его значение со значением текущего минимума
   - Если `array[i] < array[min]`, обновить `min = i`
5. Вернуть индекс минимального элемента `min`
6. **Конец функции**

### Блок-схема алгоритма поиска минимума
![Блок-схема алгоритма](scheme.png) 

[https://github.com/glebofrl/lab6VSU/blob/master/scheme.png](https://github.com/glebofrl/lab8VSU/blob/master/scheme.png)

## 2. Реализация программы

```
#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 100
#define EPS 0.01

double* full_elements(double* ptr_array, int n) {
	double x, dx;
	x = 0.1;
	dx = 0.01;
	for (int i = 0; i < n; i++) {
		*(ptr_array + i) = pow(x, 2) + 5 * sin(x);
		x += dx;
	}

	return ptr_array;
}
int put_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++)
		printf("%lf\n", *(ptr_array + i));

	return 0;
}
double* calc_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++)
		*(ptr_array + i) -= 1;
	return 0;
}
double sum_elements(double* ptr_array, int begin, int end) {
	
	if (begin > end) {
		puts("Некорректые данные"); 
		return 0; 
	}
	double sum = 0;
	for (int i = begin; i <= end; i++) {
		sum += *(ptr_array + i);
	}
	return sum;
}
int find_element(double* ptr_array, int n, double element) {
	for (int i = 0; i < n; i++)
	{
		if (fabs(ptr_array[i] - element) < EPS) {
			return i;
		}
	}
	return -1;
}
int find_min(double* ptr_array, int begin, int end) {
	if (begin > end) {
		puts("Некорректые данные");
		return 0;
	}
	int min = begin;
	double minValue = ptr_array[0];
	for (int i = begin+1; i < end; i++)
	{
		if (ptr_array[i] <  ptr_array[min]) {
			min = i;
		}
	}
	return min;
}

int main(void) {
	setlocale(LC_CTYPE, "RUS");
	double array[N];
	int size;
	printf("Введите размер массива > ");
	scanf("%d", &size);
	while (size > N || size < 1) {
		puts("Некорректное число! Введите ещё раз.");
		scanf("%d", &size);
	}
	full_elements(array, size);
	puts("Исходный вариант");
	put_elements(array, size);
	calc_elements(array, size);
	puts("Измененный вариант");
	put_elements(array, size);

	
	int begin, end;
	printf("Введите начальную точку массива: ");
	scanf("%d", &begin);
	while (begin < 0 || begin > size - 1) {
		puts("Некорректное число! Введите ещё раз.");
		scanf("%d", &begin);
	}
	printf("Введите конечную точку массива: ");
	scanf("%d", &end);
	while (end < 0 || end > size - 1 || end < begin) {
		puts("Некорректное число! Введите ещё раз.");
		scanf("%d", &end);
	}

	double sum = sum_elements(array, begin, end);
	printf("Сумма элементов массива от %d до %d = %f\n", begin, end, sum);

	double element_to_find;
	printf("Введите искомый элемент: ");
	scanf("%lf", &element_to_find);
	int index = find_element(array, size, element_to_find);
	if (index != -1) {
		printf("Элемент %lf найден в массиве под индексом %d\n", element_to_find, index);
	}
	else {
		printf("Элемент %lf не найден в массиве\n", element_to_find);
	}

	printf("Введите начальную точку массива: ");
	scanf("%d", &begin);
	while (begin < 0 || begin > size - 1) {
		puts("Некорректное число! Введите ещё раз.");
		scanf("%d", &begin);
	}
	printf("Введите конечную точку массива: ");
	scanf("%d", &end);
	while (end < 0 || end > size - 1 || end < begin) {
		puts("Некорректное число! Введите ещё раз.");
		scanf("%d", &end);
	}
	int minValue = find_min(array, begin, end);
	printf("Минимальный элемент: ptr[%d] = %lf\n", minValue, array[minValue]);
	system("pause");
}
```
## 3. Результаты работы программы
<img width="377" height="88" alt="image" src="https://github.com/user-attachments/assets/edcb0cea-74dc-49ef-88d2-ac02cb2d2f34" />

## 4. Информация о разработчике

Глебов Илья, бИПТ-252
