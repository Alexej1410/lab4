#include <stdio.h>
#include <locale.h>

void main()
{
	setlocale(LC_ALL, "RUS");
	task3();
}

int task1()
{
	char c;
	int i;
	float f;
	double d;
	scanf("%c", &c);
	scanf("%d", &i);
	scanf("%f", &f);
	scanf("%e", &d);
	puts("задание 1");
	printf("цела€ часть числа - %d, дробна€ - %d\n", (int)(f * 100) / 100, (int)(f * 100) % 100);
	puts("задание 2");
	printf("дес€тичный код символа - %d\n", (int)c);
	printf("шесстнадцатеричный код исмвола - %x\n", (int)c);
	puts("задание 3");
	printf("число 1/i равно %.1f", 1 / (float)i);
}

int task2()
{
	int a = 11;
	int b = 3;
	printf("x = %f\ny = %f\n", (float)a/b, (double)a/b);
}

int task3()
{
	int n;
	puts("ваше число");
	scanf("%d", &n);
	int n3 = n % 10;
	int n1 = n / 100;
	int sumn = (n / 100) + ((n / 10) % 10) + (n % 10);
	printf("последн€€ цифра - %d\nперва€ цифра - %d\nсумма цифр - %d\n", n3, n1, sumn);
	printf("перевернутое число - %d%d%d", (n % 10), ((n / 10) % 10), (n / 100));
}