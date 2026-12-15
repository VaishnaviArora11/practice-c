//                                                         Question 60 : Integers Reading

// Write a Code to read 5 integers from a file



#include <stdio.h>
#include <string.h>

int main(){
    FILE *fptr;
    fptr = fopen("TestFileForQ59Onwards.txt", "r");
    int n;
    fscanf(fptr, "%d", &n);
    printf("%d ", n);
    fscanf(fptr, "%d", &n);
    printf("%d ", n);
    fscanf(fptr, "%d", &n);
    printf("%d ", n);
    fscanf(fptr, "%d", &n);
    printf("%d ", n);
    fscanf(fptr, "%d", &n);
    printf("%d ", n);
    fclose(fptr);
}