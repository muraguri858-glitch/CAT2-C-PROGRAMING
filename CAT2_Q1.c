/*
Name: Maina samuel muraguri
Reg No: CT100/G/26191/25
Description: 
*/

#include <stdio.h>

int main() {
    // Declare and initialize the 2D array (2 rows, 4 columns)
    int scores[2][4] = {
        {65, 92, 35, 70}, 
        {84, 72, 59, 67}  
    };

    // Variables for the loops: 'i' for rows, 'j' for columns
    int i, j;

    printf("The elements of the scores array are:\n");

    // Outer loop: iterates over rows (from 0 up to, but not including, 2)
    for (i = 0; i < 2; i++) {
        // Inner loop: iterates over columns (from 0 up to, but not including, 4)
        for (j = 0; j < 4; j++) {
            // Print the element at the current row 'i' and column 'j'
            printf("%d\t", scores[i][j]); 
        }
        // Print a newline after each row to maintain the matrix structure
        printf("\n"); 
    }
return 0;
}