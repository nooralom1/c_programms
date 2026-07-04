#include <stdio.h>

int main() {
    int arr1[] = {2,4,6,8};
    int arr2[] = {1,3,5,7};
    int temp;
    int i;

    for(i = 0; i < 4; i++) {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }

    printf("\nArray 1\n");
    for(i = 0; i < 4; i++) {
        printf("%d ", arr1[i]);
    }

    printf("\nArray 2\n");
    for(i = 0; i < 4; i++) {
        printf("%d ", arr2[i]);
    }

    printf("\n");

    return 0;
}
