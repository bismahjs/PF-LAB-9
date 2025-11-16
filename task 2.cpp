#include <stdio.h>

void deposit(double *arr, int index, double amount) {
    *(arr + index) += amount;
}

void withdraw(double *arr, int index, double amount) {
    *(arr + index) -= amount;
}

double average(double *arr, int n) {
    double sum = 0;
    for(int i = 0; i < n; i++)
        sum += *(arr + i);
    return sum / n;
}

int main() {
    double balances[5];
    for(int i = 0; i < 5; i++)
        scanf("%lf", &balances[i]);

    deposit(balances, 0, 500);
    withdraw(balances, 1, 200);

    for(int i = 0; i < 5; i++)
        printf("%.2f ", balances[i]);

    printf("\n%.2f", average(balances, 5));
    return 0;
}

