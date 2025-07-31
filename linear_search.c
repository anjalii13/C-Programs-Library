#include <stdio.h>
int main() {
    int arr[] = {5, 8, 1, 3, 9}, n = 5, key = 3;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Found at index %d\n", i);
            return 0;
        }
    }
    printf("Not found\n");
    return 0;
}
