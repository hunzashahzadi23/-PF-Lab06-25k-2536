#include <stdio.h>
int main() {
    int rows;
    int c_row, spaces, star;
    printf("Enter an odd number of rows: ");
    scanf("%d", &rows);
    if (rows % 2 == 0) {
        printf("Invalid number of rows entered.\n");
        return 0;
    }
    printf("\nPattern using WHILE loop:\n");
    c_row = 1;
    while (c_row <= rows) {
        spaces = 0;
        while (spaces < (rows - c_row) / 2) {
            printf(" ");
            spaces++;
        }
        star = 0;
        while (star < c_row) {
            printf("*");
            star++;
        }
        printf("\n");
        c_row += 2;
    }
    c_row = rows - 2;
    while (c_row > 0) {
        spaces = 0;
        while (spaces < (rows - c_row) / 2) {
            printf(" ");
            spaces++;
        }
        star = 0;
        while (star < c_row) {
            printf("*");
            star++;
        }
        printf("\n");
        c_row -= 2;
    }
    return 0;
}
