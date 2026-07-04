#include <stdio.h>

int main() {
    int arr[5];
    int i;
    printf("Enter 5 integer numbers:\n");
    for(i = 0; i < 5; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\n arr[5]: ");
    for(i = 0; i<5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
