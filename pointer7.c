#include <stdio.h>

void copy(char *dest, char *src) {
while (*src != '\0') {
*dest = *src;
dest++;
src++;
}
*dest = '\0';
}
int main() {
char source[] = "pointer function";
char destination[100];
copy(destination, source);
printf("source: %s\n", source);
printf("copied: %s\n", destination);
return 0;
}
