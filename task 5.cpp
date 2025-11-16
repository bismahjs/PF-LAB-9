#include <stdio.h>

void printData(void *ptr, char type) {
    if(type == 'i')
        printf("%d", *(int*)ptr);
    else if(type == 'f')
        printf("%.2f", *(float*)ptr);
    else if(type == 'c')
        printf("%c", *(char*)ptr);
}

int main() {
    int id; float price; char code;
    scanf("%d %f %c", &id, &price, &code);

    printData(&id, 'i');
    printf("\n");
    printData(&price, 'f');
    printf("\n");
    printData(&code, 'c');

    return 0;
}

