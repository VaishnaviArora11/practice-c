//                                                         Question 62 : Odd to N File

// Write a Code to printf n number of odd numbers in a file



#include <stdio.h>
#include <string.h>

int main(){
    FILE *fptr;
    fptr = fopen("TestFileForQ59Onwards.txt", "w");

    int n;
    scanf("%d", &n);

    for(int i = 0; i <= n; i++){
        if(i % 2 != 0){
            fprintf(fptr, "%d ", i);
        } else {
            continue;
        }
    }

    fclose(fptr);
}