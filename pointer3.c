#include <stdio.h>

int main() {
int num1, num2;
int *ptr1, *ptr2;
printf("first number: ");
scanf("%d", &num1);
printf("second number: ");
scanf("%d", &num2);
ptr1 = &num1;
ptr2 = &num2;
int sum = *ptr1 + *ptr2;
printf("sum = %d\n", sum);
return 0;
}
