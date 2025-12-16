#include <stdio.h>

void moveZeroes(int nums[], int n) {
    int i, lastNonZero;
    lastNonZero = 0;

    for (i = 0; i < n; i++) {
        if (nums[i] != 0) {
            nums[lastNonZero] = nums[i];
            lastNonZero++;
        }
    }

    for (i = lastNonZero; i < n; i++) {
        nums[i] = 0;
    }
}

void printArray(int nums[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
}

int main() {
    int nums[] = {0, 1, 0, 3, 12};
    int n = sizeof(nums) / sizeof(nums[0]);

    moveZeroes(nums, n);
    printArray(nums, n);

    return 0;
}

