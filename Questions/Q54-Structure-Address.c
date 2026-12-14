//                                                   Question 54 : Structure Address

// Write a Structure
// It should accept values of 5 people in it 
// Record house no, block, city, state




#include <stdio.h>
#include <string.h>

typedef struct addressesOfResidents{
    int house;
    char block;
    char city[100];
    char state[100];
} aor;

void printAdresses(aor res[]);

int main(){
    int n = 0;
    aor res[5];
    while(n < 5){
        printf("Enter details for Person %d:\n", n + 1);
        scanf("%d", &res[n].house);
        scanf(" %c", &res[n].block);
        scanf("%s", res[n].city);
        scanf("%s", res[n].state);
        n++;
    }
    printAdresses(res);
}

void printAdresses(aor res[]){
    for(int i = 0; i < 5; i++){
        printf("%d, %c, %s, %s\n", res[i].house, res[i].block, res[i].city, res[i].state);
    }
}

