#include <stdio.h>

void input(int arr[][5]) {
    for(int i = 0; i < 4; i++)
        for(int j = 0; j < 5; j++)
            scanf("%d", &arr[i][j]);
}

void percent(int arr[][5], float p[]) {
    for(int i = 0; i < 4; i++) {
        int sum = 0;
        for(int j = 0; j < 5; j++)
            sum += arr[i][j];
        p[i] = (sum / 5.0) * 100;
    }
}

int main() {
    int att[4][5];
    float p[4];

    input(att);
    percent(att, p);

    for(int i = 0; i < 4; i++) {
        printf("%.2f", p[i]);
        if(p[i] < 75) printf(" Warning");
        printf("\n");
    }
    return 0;
}

