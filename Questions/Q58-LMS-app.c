//                                                         Question 58 : LMS App

// Write a Program to store the info of all the students and teachers of your college
// Add other functionalities such as cgpa calculation, storing attendance, etc
// Assume : cgpa = marks / 10;



#include <stdio.h>
#include <string.h>

typedef struct studentsOfCollegeBasicInfo{
    char name[100];
    int roll;
    float marks;
    int presentDaysOutOf100;
    float cgpa;
} stu;

typedef struct teachersOfCollegeBasicInfo{
    char name[100];
    int employeeCode;
    int presentDaysOutOf100;
} tea;

void cgpaCalculator(stu s[], int n);
void printStudentDetails(stu s[], int n);
void printTeacherDetails(tea t[], int n);

int main(){
    int selection;
    printf("Student (1) or Teacher(2)?");
    scanf("%d", &selection);
    if(selection == 1){
        int n, x = 0;
        printf("How many?");
        scanf("%d", &n);
        stu s[n];
        while (x < n){
            printf("Name :");
            scanf("%s", s[x].name);
            printf("Roll No :");
            scanf("%d", &s[x].roll);
            printf("Marks :");
            scanf("%f", &s[x].marks);
            printf("Present Days Out of 100 :");
            scanf("%d", &s[x].presentDaysOutOf100);
            x++;
        }
        cgpaCalculator(s, n);
        printStudentDetails(s, n);

    } else {
        int x, n = 0;
        printf("How many?");
        scanf("%d", &x);
        tea t[x];
        while (n < x){
            printf("Name :");
            scanf("%s", t[n].name);
            printf("Employee Code :");
            scanf("%d", &t[n].employeeCode);
            printf("Present Days Out of 100 :");
            scanf("%d", &t[n].presentDaysOutOf100);
            n++;
        }
        printTeacherDetails(t, x);
    }
}

void printStudentDetails(stu s[], int n){
    for (int i = 0; i < n; i++){
        printf("Name : %s\n", s[i].name);
        printf("Roll No : %d\n", s[i].roll);
        printf("Marks : %f\n", s[i].marks);
        printf("Present Days Out of 100 : %d\n", s[i].presentDaysOutOf100);
        printf("CGPA: %.2f", s[i].cgpa);
    }
}

void printTeacherDetails(tea t[], int n){
    for(int i = 0; i < n; i++){
        printf("Name : %s\n", t[i].name);
        printf("Employee Code : %d\n", t[i].employeeCode);
        printf("Present Days Out of 100 : %d\n", t[i].presentDaysOutOf100);
    }
}

void cgpaCalculator(stu s[], int n){
    for(int i = 0; i < n; i++){
        s[i].cgpa = s[i].marks / 10.0;
    }
}