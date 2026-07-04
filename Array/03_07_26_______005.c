#include <stdio.h>

int main() {
    int arr[] = {2, 50, 6, 8};
    int i;
    int max;
    max = arr[0];
    for(i = 1; i < 4; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    printf("Largest number = %d\n", max);

    return 0;
}
