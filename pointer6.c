#include <stdio.h>
int length(char *s) {
int count = 0;
while (*s != '\0') {
count++;
s++;
}
return count;
}
int main() {
char str[] = "The F in linux stands for fun!";
int len = length(str);
printf("length of \"%s\" is %d\n", str, len);
return 0;
}
