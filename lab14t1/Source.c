#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 100

double* full_elements(double* ptr_array, int n) {
	double x, dx;
	x = 0.1;
	dx = 0.01;
	int count = 1;
	for (int i = 0; i < n; i++) {
		*(ptr_array+i) = pow(x, 2) + 5 * sin(x);
		x += dx;
	}

	return ptr_array;
}
int put_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++)
		printf("%lf\n", *(ptr_array+i));

	return 0;
}
double* calc_elements(double* ptr_array, int n) {
	for (int i = 0; i < n; i++) 
		*(ptr_array + i) -= 1;
	return 0;
}
double sum_elements(double* ptr_array, int begin, int end) {

}

int main(void) {
	setlocale(LC_CTYPE, "RUS");
	double array[N];
	int size;
	printf("¬ведите размер массива > ");
	scanf("%d", &size);
	while (size > N) {
		puts("—лишком большое число! ¬ведите ещЄ раз.");
		scanf("%d", &size);
	}
	full_elements(array, size);
	puts("»схдный вариант");
	put_elements(array, size);
	calc_elements(array, size);
	puts("»змененный вариант");
	put_elements(array, size);

	system("pause");
}