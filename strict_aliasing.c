#include<stdio.h>

int main(void) {
	int x = 100000;

	int *p = &x;
	float *q = (float *)&x;

	printf("%f\n", *q);
}
