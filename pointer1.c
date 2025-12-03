#include <stdio.h>
int main() {
int intVar = 67;
char charVar = 'E';
double doubleVar = 4.20;
int* intPtr = &intVar;
char* charPtr = &charVar;
double* doublePtr = &doubleVar;
printf("intVar value: %d, address: %p\n", intVar, (void*)&intVar);
printf("pointer: value = %d, address = %p\n", *intPtr, (void*)intPtr);
printf("charVar value: %c, address: %p\n", charVar, (void*)&charVar);
printf("pointer: value = %c, address = %p\n", *charPtr, (void*)charPtr);
printf("doubleVar value: %f, address: %p\n", doubleVar, (void*)&doubleVar);
printf("pointer: value = %f, address = %p\n", *doublePtr, (void*)doublePtr);
return 0;
}
