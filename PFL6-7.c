#include <stdio.h>
int main() {
    int totalRows;
    int rowCount, spaceCount, starCount;

    printf("Enter an odd number of lines for the star pattern: ");
    scanf("%d", &totalRows);

    if (totalRows % 2 == 0) {
        printf("Error: Please enter an odd value only.\n");
        return 0;
    }

    printf("\n--- Star Diamond using WHILE loop ---\n");

    // Upper part
    rowCount = 1;
    while (rowCount <= totalRows) {
        spaceCount = 0;
        while (spaceCount < (totalRows - rowCount) / 2) {
            printf(" ");
            spaceCount++;
        }
        starCount = 0;
        while (starCount < rowCount) {
            printf("*");
            starCount++;
        }
        printf("\n");
        rowCount += 2;
    }

    // Lower part
    rowCount = totalRows - 2;
    while (rowCount > 0) {
        spaceCount = 0;
        while (spaceCount < (totalRows - rowCount) / 2) {
            printf(" ");
            spaceCount++;
        }
        starCount = 0;
        while (starCount < rowCount) {
            printf("*");
            starCount++;
        }
        printf("\n");
        rowCount -= 2;
    }

    return 0;
}
