#include <stdio.h>

void input(int *arr) {
    for(int i = 0; i < 11; i++)
        scanf("%d", arr + i);
}

int total(int *arr) {
    int s = 0;
    for(int i = 0; i < 11; i++)
        s += *(arr + i);
    return s;
}

float average(int *arr) {
    return total(arr) / 11.0;
}

void highest(int *arr, int *max, int *idx) {
    *max = *arr;
    *idx = 0;
    for(int i = 1; i < 11; i++) {
        if(*(arr + i) > *max) {
            *max = *(arr + i);
            *idx = i;
        }
    }
}

int main() {
    int runs[11], max, idx;

    input(runs);
    printf("%d\n", total(runs));
    printf("%.2f\n", average(runs));

    highest(runs, &max, &idx);
    printf("%d %d", max, idx);

    return 0;
}

