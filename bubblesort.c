#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void bubblesort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j+1]) {
                swap(&arr[j], &arr[j+1]);
            }
        }
    }
}

int main(int argc, char *argv[]) {

    if (argc != 2) {
        printf("Wrong number of arguments\n");
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("Error reading file\n");
        return 2;
    }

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

    printf("Before:\n");
    for (int i = 0; i < c; i++) {
        printf("%d\n", arr[i]);
    }

    
    bubblesort(arrcopy, c);


    printf("\n\nAfter:\n");
    for (int i = 0; i < c; i++) {
        printf("%d\n", arrcopy[i]);
    }



    free(arr);
    fclose(f);

    return 0;
}