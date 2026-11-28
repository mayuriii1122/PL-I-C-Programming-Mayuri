/*
Program (41)
Write a program to create a file, store the details of a student
(Roll No., Name, and Marks), and display the stored data.
Solution: File Handling
*/

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int roll_no;
    char name[50];
    float marks;
    int ch;

    printf("Enter Roll Number: ");
    if (scanf("%d", &roll_no) != 1)
        return 1;

    printf("Enter Student Name: ");
    if (scanf("%49s", name) != 1)
        return 1;

    printf("Enter Marks: ");
    if (scanf("%f", &marks) != 1)
        return 1;

    // Create and open file in write mode
    fp = fopen("student.txt", "w");
    if (fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    // Write student details into file
    fprintf(fp, "Roll Number: %d\n", roll_no);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);

    fclose(fp);
    printf("\nStudent details stored successfully!\n");

    // Open file in read mode
    fp = fopen("student.txt", "r");
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    // Display stored data
    printf("\n----- Student Details -----\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
