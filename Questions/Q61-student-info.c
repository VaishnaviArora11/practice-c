//                                                         Question 61 : Student Info

// Write a Code to read 5 integers from a file



#include <stdio.h>
#include <string.h>

int main(){
    FILE *fptr;
    fptr = fopen("TestFileForQ59Onwards.txt", "w");
    
    char name[100];
    int age;
    int roll;
    float cgpa;

    printf("Name: ");
    scanf("%s", name);
    printf("\nAge: ");
    scanf("%d", &age);
    printf("\nRoll No: ");
    scanf("%d", &roll);
    printf("\nCGPA: ");
    scanf("%f", &cgpa);

    fprintf(fptr, "%s\t", name);
    fprintf(fptr, "%d\t", age);
    fprintf(fptr, "%d\t", roll);
    fprintf(fptr, "%f\t", cgpa);

    fclose(fptr);
}