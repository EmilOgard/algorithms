#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {

    if (argc != 3) {
        printf("Wrong number of arguments\n");
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("Error reading file\n");
        return 2;
    }

    int needle = atoi(argv[2]);

    int cap = 64;
    int num;
    int c = 0;
    int *arr = malloc(cap * sizeof(int));
    if (arr == NULL) {
        printf("Error creating array\n");
        return 3;
    }

    while (fscanf(f, "%d", &num) == 1) {
        if (c == cap) {
            cap *= 2;
            arr = realloc(arr, cap * sizeof(int));
        }
        arr[c++] = num;
    }

    int *arrcopy = malloc(c * sizeof(int));
    if (arrcopy == NULL) {
        printf("Error copying array\n");
        return 4;
    }

    memcpy(arrcopy, arr, c * sizeof(int));

    for (int i = 0; i < c; i++) {
        if (arr[i] == needle) {
            printf("%d ****\n", arr[i]);
            continue;
        }
        printf("%d\n", arr[i]);

    }

    








    free(arr);
    fclose(f);

    return 0;
}