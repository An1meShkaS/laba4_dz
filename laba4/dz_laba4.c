#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
int main() {
	setlocale(LC_ALL, ".UTF8");
	int A, B, C;
	int condition;
	puts("Домашнаяя работа №4:\n"
	"20. Лунки\n"
	"Садовод-робот сажает семена в лунки. Лунка считается “идеальной” для посадки, если все три измеренных параметра кислотности почвы (A, B, C) кратны трём. Запишите условие для “идеальной” лунки."
	);
	printf("Введите кислотность почвы лунок A, B, C: ");
	scanf("%d %d %d", &A, &B, &C);
	condition = ((A % 3 == 0) && (B % 3 == 0) && (C % 3 == 0));
	printf("лунка идеальна? (1 - да 0 - нет): %d \n", condition);
	return 0;
}