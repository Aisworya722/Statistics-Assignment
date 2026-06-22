#include <stdio.h>

void sortArray(int arr[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

double calculateMean(int arr[], int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return (double)sum / n;
}

double calculateMedian(int arr[], int n) {
    sortArray(arr, n);

    if (n % 2 == 0) {
        return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    } else {
        return arr[n / 2];
    }
}

void calculateMode(int arr[], int n) {
    int maxCount = 0;

    printf("Mode: ");

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
        }
    }

    for (int i = 0; i < n; i++) {
        int count = 0;
        int alreadyPrinted = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = 1;
            }
        }

        if (count == maxCount && !alreadyPrinted) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
}

int main() {
    int numbers[] = {4, 2, 7, 4, 9, 2, 4};
    int n = sizeof(numbers) / sizeof(numbers[0]);

    printf("C Procedural Statistics Program\n");
    printf("Mean: %.2f\n", calculateMean(numbers, n));
    printf("Median: %.2f\n", calculateMedian(numbers, n));
    calculateMode(numbers, n);

    return 0;
}