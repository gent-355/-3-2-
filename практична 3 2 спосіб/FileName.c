#include<stdio.h>
#include<math.h>
int main() {
	int b, c;
	double a;
	printf("Enter integer b and c: ");
	scanf_s("%d%d", &b, &c);
	if (b == 1) {
		a = 4 * b + 5 * c;
	}
	if (b == 2) {
		a = sqrt(4 - b * c);
	}
	if (b == 3) {
		a = (double)(b - c) / pow(c, 2);
	}
	if (b >= 1 && b <= 3) {
		printf("Result a = %.2f\n", a);
	}
	else {
		printf("for value b = %d, formula is not defined. \n", b);
	}

	return 0;
}