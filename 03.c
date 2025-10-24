#include <stdio.h>

int main() {
	int i, j;
    int rows = 5, cols = 5;
    char seat[5][5];
    int students = 0, empty = 0;

    // Fill seating chart in checkerboard pattern
    for ( i = 0; i < rows; i++) {
        for ( j = 0; j < cols; j++) {
            if ((i + j) % 2 == 0) {
                seat[i][j] = 'x';  // student
                students++;
            } else {
                seat[i][j] = 'o';  // empty
                empty++;
            }
        }
    }

    // Display classroom seating chart
    printf("Classroom Seating Chart:\n");
    printf("========================\n");
    printf("(x = Student, o = Empty)\n\n");

    for ( i = 0; i < rows; i++) {
        printf("Row %d ", i + 1);
        for ( j = 0; j < cols; j++) {
            printf("%c ", seat[i][j]);
        }
        printf("\n");
    }

    // Summary
    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", rows * cols);

    return 0;
}

