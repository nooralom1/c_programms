#include <stdio.h>

int main() {
    int arr1[] = {2,4,6,8};
    int i;
    int sum;

    for(i = 0; i < 4; i++) {
        sum = sum+arr1[i];
    }
    printf("\nSum of Array 1 = ");
    printf("%d", sum);
    printf("\n");
    return 0;
}

