#include <stdio.h>
int main() {
    FILE *f = fopen("example.txt", "w");
    if (f == NULL) return 1;
    fprintf(f, "Hello, File I/O!\n");
    fclose(f);
    return 0;
}
