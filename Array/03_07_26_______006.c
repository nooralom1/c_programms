#include <stdio.h>

int main() {
    int arr[2][5];
    int i, j;
    printf("Enter 9 elements:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 5; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nThe 2D Array is:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 5; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
