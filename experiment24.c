
#include <stdio.h>

int main()
{
    FILE *fp;
    int rollno;
    char name[50];
    float marks;

    // Accept student details
    printf("Enter Roll Number: ");
    scanf("%d", &rollno);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    // Create and open file
    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    // Store data in file
    fprintf(fp, "%d %s %.2f", rollno, name, marks);

    fclose(fp);

    // Open file for reading
    fp = fopen("student.txt", "r");

    // Display stored data
    fscanf(fp, "%d %s %f", &rollno, name, &marks);

    printf("\nStudent Details:\n");
    printf("Roll Number: %d\n", rollno);
    printf("Name: %s\n", name);
    printf("Marks: %.2f\n", marks);

    fclose(fp);

    return 0;
}
