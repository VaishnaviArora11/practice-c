//                                                         Question 59 : Print Till EOF

// Write a Program to access a file and print till EOF



#include <stdio.h>
#include <string.h>

int main(){
    FILE *fptr;
    fptr = fopen("TestFileForQ59Onwards.txt", "r");
    char ch;
    ch = fgetc(fptr);
    while (ch != EOF){
        printf("%c", ch);
        ch = fgetc(fptr);
    }
    fclose(fptr);
}