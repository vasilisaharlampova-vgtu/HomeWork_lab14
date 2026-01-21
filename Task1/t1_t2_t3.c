#include<stdio.h>
#include<locale.h>
#define N 1000

double* full_elements(double* ptr_array, int n, int h);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);
int function(double* ptr_array, int n);

void main() {
	
	setlocale(LC_ALL, "RUS");
	printf("Задание 1");
	double array[N], element;
	double* ptr_array = &array;
	int size;
	int begin = 0, end = 0;
	float h;

	printf("\nВведите размер массива: ");
	scanf("%d", &size);

	printf("\nВведите значение шага: ");
	scanf("%f", &h);

	printf("\nВы ввели значение шага: %f", h);

	full_elements(array, size, h);
	put_elements(array, size, h);
	calc_elements(array, size, h);

	printf("\nЗадание 2");

	printf("\nВведите с какого индекса вы хотите рассчитать сумму элементов массива: ");
	scanf("%d", &begin);
	printf("\nВведите на каком индексе вы хотите закончить вычисление суммы элементов: ");
	scanf("%d", &end);

	printf("\nСумма элементов массива, начиная с %d индекса, заканчивая %d индексом включительно: %fl\n", begin, end, sum_elements(array, begin, end));
	
	printf("\nКакой элемент в массиве вы желаете найти (double): \n");
	scanf("%lf", &element);

	int index = find_element(array, size, element);

	if (index == -1) {
		printf("Элемента в массиве нет\n");
	}
	else {
		printf("\nИндекс вашего элемента в массиве: array[%d]\n", index);
	}

	printf("\nЗадание 3");
	function(ptr_array, size);

	printf("\n");
	system("pause");

	return 0;

}

double* full_elements(double* ptr_array, int n, int h) {
	
	int k = 0;

	printf("\nВычислить функцию: y = 5*x^3 + 2*x^2 - 15*x - 6");

	printf("\n");

	for (int i = 0; i < 1000; i += h)
	{
		if (k <= n) {
			printf("%d", i);
			float y = 5 * i * i * i + 2 * i * i - 15 * i - 6;
			ptr_array[k] = y;
			k += 1;
		}
		else break;
	}
	return ptr_array;
}

int put_elements(double* ptr_array, int n) {

	for (int j = 0; j < n; j++)
	{
		printf("\nArray[%d] = %lf\n", j, ptr_array[j]);
	}
	
	return 0;
}

double* calc_elements(double* ptr_array, int n) {
	int k = 0;
	double k1 = 0, k2 = 0;
	double res;

	for (int j = 0; j < n; j += 1)
	{
		if ((int)ptr_array[j] % 2 == 0) k1 += 1;
		if (ptr_array[j] > 0) k2 += 1;
		k += 1;
	}

	res = k1 / k2;
	printf("\nОтношение количества чётных значений элементов массива к числу положительных: %lf\n", res);
	return 0;
}

double sum_elements(double* ptr_array, int begin, int end) {
	
	int summ = 0;
	
	for (int i = begin; i <= end; i++)
	{
		summ += ptr_array[i];
	}
	return summ;
}

int find_element(double* ptr_array, int n, double element) {
	for (int i = 0; i < n; i++) 
	{
		if (ptr_array[i] == element) {
			return i;
		}
	}
	return -1;
}

int function(double* ptr_array, int n) {
	int parametr;
	double min;
	printf("\nВведите значение А: ");
	scanf("%d", &parametr);

	for (int i = 0; i < n; i++)
	{
		if ((ptr_array[i] > parametr) && (ptr_array[i] > 0))
		{	
			printf("\nИндекс минимального положительного элемента, большего заданного значения А: array[%d]", i);
			printf("\nЗначение этого элемента: %lf", ptr_array[i]);

			break;
		}
		else if (parametr > ptr_array[n - 1]) {
			printf("Ошибка, введённый параметр больше самого большого элемента массива");
		}
	}
	return 1;
}