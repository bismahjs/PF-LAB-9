#include <stdio.h>

#define WARDS 3
#define BEDS 5

void inputStatus(int arr[][BEDS]) {
    printf("Enter bed status (1 = occupied, 0 = empty):\n");
    for (int i = 0; i < WARDS; i++) {
        printf("\nWard %d:\n", i + 1);
        for (int j = 0; j < BEDS; j++) {
            printf("Bed %d: ", j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
}

void countBeds(int arr[][BEDS], int *occupied, int *empty) {
    *occupied = 0;
    *empty = 0;

    // pointers used here
    for (int i = 0; i < WARDS; i++) {
        for (int j = 0; j < BEDS; j++) {
            if (*(*(arr + i) + j) == 1)
                (*occupied)++;
            else
                (*empty)++;
        }
    }
}

void displayStatus(int arr[][BEDS]) {
    printf("\n--- Hospital Bed Status ---\n");
    for (int i = 0; i < WARDS; i++) {
        printf("Ward %d: ", i + 1);
        for (int j = 0; j < BEDS; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int beds[WARDS][BEDS];
    int occupied, empty;

    inputStatus(beds);
    countBeds(beds, &occupied, &empty);
    displayStatus(beds);

    printf("\nTotal Occupied Beds: %d\n", occupied);
    printf("Total Empty Beds: %d\n", empty);

    return 0;
}

