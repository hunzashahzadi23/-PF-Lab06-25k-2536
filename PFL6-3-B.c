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

    printf("\n--- Star Diamond using FOR loop ---\n");

    // Upper half
    for (rowCount = 1; rowCount <= totalRows; rowCount += 2) {
        for (spaceCount = 0; spaceCount < (totalRows - rowCount) / 2; spaceCount++) {
            printf(" ");
        }
        for (starCount = 0; starCount < rowCount; starCount++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half
    for (rowCount = totalRows - 2; rowCount > 0; rowCount -= 2) {
        for (spaceCount = 0; spaceCount < (totalRows - rowCount) / 2; spaceCount++) {
            printf(" ");
        }
        for (starCount = 0; starCount < rowCount; starCount++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
