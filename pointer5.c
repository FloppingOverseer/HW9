#include <stdio.h>

void reverse(int *arr, int size) {
int *start = arr;
int *end = arr + size - 1;
while (start < end) {
int temp = *start;
*start = *end;
*end = temp;
start++;
end--;
}
}
int main() {
int arr[5] = {69, 68, 67, 66, 65};
printf("original: ");
for (int i = 0; i < 5; i++) {
printf("%d ", arr[i]);
}
reverse(arr, 5);
printf("\nreversed: ");
for (int i = 0; i < 5; i++) {
printf("%d ", arr[i]);
}
printf("\n");
return 0;
}
