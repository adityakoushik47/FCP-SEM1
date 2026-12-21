#include <stdio.h>

#define BIGGEST(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    int x, y;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &x, &y) != 2) return 1;
    printf("Biggest = %d\n", BIGGEST(x, y));
    return 0;
}
