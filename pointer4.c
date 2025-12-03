#include <stdio.h>

int main() {
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;
printf("using *(ptr + i):\n");
for (int i = 0; i < 5; i++) {
printf("element %d = %d\n", i, *(ptr + i));
}
printf("\nusing ptr[i]:\n");
for (int i = 0; i < 5; i++) {
printf("element %d = %d\n", i, ptr[i]);
}
return 0;
}
