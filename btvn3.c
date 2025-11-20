#include <stdio.h>
void calculateSum(int *a, int *b, int *result) {
    *result = *a + *b;
}

int main() {
    int number01 = 10;
    int number02 = 5;
    int result;

    calculateSum(&number01, &number02, &result);

    printf("Tong cua %d va %d la: %d\n", number01, number02, result);
    return 0;
}