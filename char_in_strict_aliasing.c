#include <stddef.h>
#include <stdio.h>

#define type_name(x) _Generic((x), \
    int: "int", \
    float: "float", \
    double: "double", \
    char: "char", \
    default: "other")

int main(void) {
	int x = 0x12345678;
	unsigned char *p = (unsigned char *)&x;

	printf("sizeof x : %s\n" , type_name(x));
	printf("value of x :%d\nAddress of p: %p\n", x, (void *)p);

	for (size_t i=0; i < sizeof(x); i++) {
      		printf("%1x\n", p[i]);
	}
}
