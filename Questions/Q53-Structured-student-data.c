//                                                   Question 53 : Structured Student Data

// Write a Structure
// Enter Student Data in it



#include <stdio.h>
#include <string.h>

struct student{
    char name[100];
    int roll;
    float cgpa;
};

int main(){
    struct student s1;
    s1.roll = 188;
    s1.cgpa = 9.9;
    strcpy(s1.name, "Vaishnavi");
    printf("%d \n%.2f \n%s", s1.roll, s1.cgpa, s1.name);

    struct student s2;
    s2.roll = 185;
    s2.cgpa = 9.9;
    strcpy(s2.name, "Devyanshi");
    printf("\n%d \n%.2f \n%s", s2.roll, s2.cgpa, s2.name);

    struct student s3;
    s3.roll = 210;
    s3.cgpa = 9.9;
    strcpy(s3.name, "Ananya");
    printf("\n%d \n%.2f \n%s", s3.roll, s3.cgpa, s3.name);
}


