#include <stdio.h>

void replace(char arr[][50], int rows) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; arr[i][j] != '\0'; j++) {
            char c = arr[i][j];
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
                arr[i][j] = '*';
        }
    }
}

int main() {
    char text[5][50];
    for(int i = 0; i < 5; i++)
        scanf(" %[^\n]", text[i]);

    replace(text, 5);

    for(int i = 0; i < 5; i++)
        printf("%s\n", text[i]);

    return 0;
}

