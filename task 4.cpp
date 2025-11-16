#include <stdio.h>

int main() {
    int r, c, x;
    scanf("%d %d", &r, &c);
    int arr[r][c];

    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    scanf("%d", &x);

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            if(*(*(arr + i) + j) == x) {
                printf("%d %d", i, j);
                return 0;
            }
        }
    }

    printf("Not found");
    return 0;
}

