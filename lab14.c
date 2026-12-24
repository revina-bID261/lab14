#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 100



double* full_elements(double* ptr_array, int n)
{
	double xn = 0.1;
	double xk = 2.1;
	double h = 0.1;
	double x = xn;
	for (int i = 0; i < n; i++) {
		ptr_array[i] = x * x + sin(5.0 * x);
		x = xn + h;
	}
}
int put_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++) {
		printf("%lf", ptr_array[i]);
	}
}
double* calc_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++) {
		ptr_array[i] = ptr_array[i] * 2;
	}
}
double sum_elements(double* ptr_array, int begin, int end)
{
	double summ=0;
	for (int i = begin; i < end; i++) {
		summ = ptr_array[i] + summ;
	}
	return summ;
}
int find_element(double* ptr_array, int n, double element)
{
	double a = -1;
	for (int i = 0; i <n ; i++) {
		if (ptr_array[i] == element) {
			a = i;
		}
	}
	if (a != -1) {
		printf("%lf", a);
	}
	else
		printf("-1");
}
int func(double* ptr_array, int n) 
{
	double tmp = ptr_array[0];
	double tmp2 = 0;
	for (int i = 1; i < n; i++) {
		if (ptr_array[i] < tmp) {
			tmp = ptr_array[i];
			tmp2 = i;
		}
	}
	return tmp2;
}
int countSignChanges(double* ptr_array, int n)
{
	double count = 0;
	for (int i = 0; i < n - 1; i++) {
		if (ptr_array[i] * ptr_array[i + 1] < 0)
			count++;
	}
	return count;
}


int main() {
	double array[N];
	int size;
	int begin;
	int end;
	double element;
	setlocale(LC_ALL, "ru_RU.UTF-8");

	printf("Введите размер массива > ");

	scanf("%d\n", &size);
	full_elements(array, size);
	put_elements(array, size);
	printf("Введите индекс begin и индекс end (не больше чем n-1)\n");
	scanf("%d %d\n", &begin, &end);
	printf("%lf\n", sum_elements(array, begin, end));
	printf("Введите a\n");
	scanf("%lf\n", &element);
	find_element(array, size, element);
	printf("%lf\n",func(array, size));
	printf("%lf\n",countSignChanges(array, size));
}
