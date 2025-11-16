#include <stdio.h>
void tinhTong(int *x, int *y, int *ketQua) {
	*ketQua = *x + *y;
}
int main() {
	int a = 11;
	int b = 25;
	int sum = 0;
	tinhTong(&a, &b, &sum);
	printf("Ket qua: %d", sum);
}