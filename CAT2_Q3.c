/*
Name:Maina samuel muraguri
Reg No: CT100/G/26191/25
*/

#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Function to write user integers to "input.txt"
void writeInputFile() {
    FILE *fp;
    int i, num;

    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error: Cannot open input.txt for writing!\n");
        exit(1);
    }

    printf("Enter %d integers:\n", SIZE);
    for ( i = 0; i < SIZE; i++) { 
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
    printf("? Numbers successfully saved to input.txt\n\n");
}

// Function to process data and write sum and average to "output.txt"
void processAndWriteOutput() {
    FILE *fin, *fout;
    int num, sum = 0, count = 0;
    float average;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: Cannot open input.txt for reading!\n");
        exit(1);
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: Cannot open output.txt for writing!\n");
        fclose(fin);
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    average = (float)sum / count;
    fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, average);

    fclose(fin);
    fclose(fout);

    printf("? Sum and average written to output.txt\n\n");
}

// Function to display contents of both files
void displayFiles() {
    FILE *fp;
    char ch;

    printf("------ input.txt ------\n");
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open input.txt!\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF) putchar(ch);
    fclose(fp);

    printf("\n------ output.txt ------\n");
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open output.txt!\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF) putchar(ch);
    fclose(fp);
}

int main() {
    printf("=== FILE PROCESSING PROGRAM ===\n\n");

    writeInputFile();        // Step 1
    processAndWriteOutput(); // Step 2
    displayFiles();          // Step 3

    printf("\nProgram completed successfully.\n");
return 0;
	
}