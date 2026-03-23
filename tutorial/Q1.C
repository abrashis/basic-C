#include <stdio.h>

void sumAndPrint(int a, int b) {
	int sum = a + b;
	printf("Sum: %d + %d = %d\n", a, b, sum);
}

int main(void) {
	sumAndPrint(12, 8);
	return 0;
}
