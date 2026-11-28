#include <stdint.h>
#include <stdio.h>
#include <string.h>

int main(void) {
	char d = 'A';
	uint64_t bits;

	memcpy(&bits, &d, sizeof(d));
	printf("%llu\n", (unsigned long long)bits);

	printf("%d\n", memcmp(&bits, &d, sizeof(d)));
}
