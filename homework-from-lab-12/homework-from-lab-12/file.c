#include <stdio.h>
#include <locale.h>

int task();

int main() {

	setlocale(LC_ALL, ".UTF-8");

	task();
	
	return 0;
}

int task() {
	long long int x = 1;
	long long int* point = &x;

	printf("Размер типа данных  int - %d", (int)(point + 1) - (int)point);

	return 0;
}