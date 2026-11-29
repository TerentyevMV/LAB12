#include <stdio.h>
#include <locale.h>

float task1();
float task2();
int task3();
float task4();
void task5();

float main() {

	setlocale(LC_ALL, ".UTF-8");

	task1();
	task2();
	task3();
	task4();
	task5();
	return 0;
}

float task1() {
	int *pi, i = 5;

	float *pf, f = 2.1f;

	printf("%lu\n", sizeof(pi));

	printf("%lu\n", sizeof(pf));
	printf("\n\n");
	return 0.;
}

float task2() {
	_Bool PI = 3.14159, * p1, * p2;

	p1 = p2 = &PI;

	printf("По адресу p1=%p хранится *p1=%g\n", p1, *p1);

	printf("По адресу p2=%p хранится *p2=%g\n", p2, *p2);

	// p1 и p2 равны друг другу со значением адреса переменной PI, 
	// поэтому при их выводе мы видим одинаковые адреса и значения по ним
	printf("\n\n");
	return 0.;
}

int task3() {
	short unsigned int *pa, x = 5;

	pa = &x;

	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);

	pa++;

	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);

	pa--;

	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);

	// pa временно увеличится на 4 байта (при увеличении самого адреса мы перейдем на новую ячейку, минуя ячейку с типом данных int),
	// а затем вернется к начальному значению. 
	// Если тип у x будет double, то адрес сдвинется на 8 байт, тк для double выделяется 8 байт.
	// В случае char, адрес сместится на 1 байт, на char выделяется 1 байт
	// В случае с long double сдвинется на 8 байт (в нашем случае), также может сдвинуться на 12 и 16 байт
	// short unsigned int - 2 байта
	// _Bool - 2 байта
	printf("\n\n");
	return 0;
}

float task4() {
	// 4.1 =========================
	float array[10] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1 };

	float* ptr_a;

	printf("Имя массива - %p; адрес первого элемента - %p, адрес массива - %p\n", array, &array[0], &array);
	printf("\n");
	// 4.2 ===========================

	ptr_a = &array[0];

	printf("%p\n%p\n%p\n", ++ptr_a, ptr_a + 4, ptr_a - 2);
	printf("\n");
	// 4.3 =========================

	for (float *i = array; i <= &array[9]; i += 2) printf("%p; %f\n", i, *i);
	printf("\n");
	// 4.4 =========================

	for (float* i = &array[9]; i >= &array[0]; i--) printf("%p; %f\n", i, *i);
	printf("\n\n");
	return 0.;
}

void task5() {
	int x = 0x12345678;
	int* prt;
	unsigned char *a1, *a2, *a3, *a4;
	unsigned char* a;
	prt = &x;
	a = (unsigned char*) prt;

	a1 = a + 3;
	a2 = a + 2;
	a3 = a + 1;
	a4 = a;
	printf("%.2x\n%.2x\n%.2x\n%.2x\n", *a1, *a2, *a3, *a4);
	
	// 1. Байты расположены, начиная справа и считая от младшего
	// 2. 
}