<div align="center">

# 📘 C Language Notes

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Type](https://img.shields.io/badge/Type-Notes-8A2BE2?style=for-the-badge)

</div>

<details>
<summary><b>📑 Table of Contents</b></summary>

- [VARIABLES](#variables)
- [Data Types sizes](#data-types-sizes--in-bytes)
- [DATA TYPE](#data-type-)
- [CONSTANTS](#constants-)
- [KEYWORDS](#keywords)
- [COMMENTS](#comments-)
- [OUTPUT](#output-)
- [INPUT](#input-)
- [COMPILATION](#compilation-)
- [INSTRUCTIONS](#instructions)
- [TYPE CONVERSIONS IN ARITHEMATIC OP](#type-conversions-in-arithematic-op-)
- [OPERATOR PRECEDENCE](#operator-precedence)
- [CONTROL INSTRUCTIONS](#control-instructions-)
- [OPERATORS](#operators-)
- [CONDITIONAL STATEMENTS](#conditional-statements-)
- [SWITCH](#switch-)
- [CONDITIONAL OPERATORS](#conditional-operators--ternary-)
- [LOOPS](#loops-)
- [INCREMENT OPERATORS](#increment-operators-)
- [DECREMENT OPERATORS](#decrement-operators-)
- [DO WHILE](#do-while-)
- [BREAK STATEMENT](#break-statement-)
- [CONTINUE](#continue-)
- [FUNCTIONS](#functions-)
- [FUNCTION SYNTAX](#function-syntax-)
- [FUNCTION PROPERTIES](#function-properties-)
- [ARGUMENT VS PARAMETER](#argument-vs-parameter)
- [RECURSION](#recursion-)
- [POINTERS](#pointers-)
- [POINTER TO POINTER](#pointer-to-pointer-)
- [ARRAYS](#arrays)
- [INITIALISATION OF ARRAY](#initialisation-of-array)
- [POINTER ARITHMETIC](#pointer-arithmetic)
- [ARRAY IS A POINTER](#array-is-a-pointer)
- [ARRAY AS A FUNCTION ARGUMENT](#array-as-a-function-argument)
- [MULTIDIMENSIONAL ARRAY](#multidimensional-array)
- [STRINGS](#strings)
- [SCANF IN STRINGS](#scanf-in-strings)
- [DRAWBACK OF SCANF IN STRINGS](#drawback-of-scanf-in-strings)
- [STRING USING POINTERS](#string-using-pointers)
- [MORE PROPERTIES OF STRING](#more-properties-of-string)
- [SALTING](#salting)
- [STRUCTURES](#structures)
- [ARRAY OF STRUCTURES](#array-of-structures)
- [PASSING STRUCTURE TO FUNCTION](#passing-structure-to-function)
- [TYPEDEF KEYWORD](#typedef-keyword)
- [SEARCHING AND SORTING](#searching-and-sorting)
- [TYPES OF SEARCHING](#types-of-searching)
- [FILE I/O](#file-io)
- [FILE](#file)
- [FILE POINTER](#file-pointer)
- [DYNAMIC MEMORY ALLOCATION](#dynamic-memory-allocation)
- [FUNCTIONS FOR DATA MEMORY ALLOCATION](#functions-for-data-memory-allocation)

</details>

---

```c
#include <stdio.h>
int main(){
    printf("Hello World");
    return 0;
    }
```

---

## VARIABLES: 

- Variable is the name of a memory location which stores some data
- Rules for writing var :
  1. Case Sensitive
  2. 1st char is alphabet or '_'
  3. no comma or blank space
  4. No symbol other than '_' 
- Should have a meaningful name
- Variables are mutable

```c
int main(){
    int num = 25;
    char star = '*';
    int age = 18;
    float pi = 3.14;
    return 0;
}
```

> the C language does not have strings, booleans, classes and objects being one of the oldest language  
> we need to learn other languages for that

---

## Data Types sizes : (in bytes)

| Data Type | Size |
| :--- | :---: |
| char or unsigned char | 1 |
| Unsigned char | 1 |
| int or signed int | 2 |
| Unsigned int | 2 |
| Short int or unsigned short int | 2 |
| signed short int | 2 |
| long int or signed long int | 4 |
| unsigned long int | 4 |
| float | 4 |
| double | 8 |
| long double | 10 |

---

## DATA TYPE : 

1. **Int :**  
   Stores whole numbers only
   ```c
   int age = 22;
   ```
2. **Float :**  
   Stores decimal values
   ```c
   float pi = 3.14
   ```
3. **Char :**  
   Stores Characters  
   written in between single qoutes
   ```c
   char hashtag = '#'
   ```

---

## CONSTANTS :

- Values that are fixed
- Types of Constants : 

| Types of Constants | Examples |
| :--- | :--- |
| 1. Integer constants : | `1, 2, 3, 0, -1, -2` |
| 2. Real Constants : | `1.0, 2.0, 3.14, -2.4` |
| 3. Character Constants : | `'a', 'b', 'A', '#', '&'` |

---

## KEYWORDS:

- Reserved words that have a meaning defined to the compiler
- These cant be used as var names
- There are 32 keywords in C

```c
auto, double, int, struct
break, else, long, switch
case, enum, register, typedef
char, extern, return, union
continue, for signed, void
do, if, static, while
default, goto, sizeof, volatile
const, float, short, unsigned
```

---

## COMMENTS :

- Single line comments can be written by writing `//` right before the comment  
- Multiple line comments can be written between `/*` and `*/`

---

## OUTPUT : 

- printf command is used for output
  ```c
  printf("Hello World");
  ```
- to print anything after this in the next line, use `\n` for new line : 
  ```c
  printf("Hello World \n");
  ```
- Lets suppose we store a variable and want to print it, we will have to write it this way : 
  1. Integers : 
     ```c
     int age = 22;
     printf("age is %d", age)
     ```
  2. Real Numbers : 
     ```c
     float pi = 3.14;
     printf("the value of pi is %f", pi);
     ```
  3. Characters :
     ```c
     char hashtag = '#';
     printf("Hashtag is : %c", hashtag);
     ```
  4. Double :
     ```c
     %lf
     ```
- these percentage thingies are called Format Specifiers
- use `\n` to print in next line
  ```c
  printf("age is : %d \n", age)
  ```

---

## INPUT : 

- scanf command is used to store input
  ```c
  scanf("%d", &age);
  ```
- `&` is used as to define address, showing the scanf function the place/the var to store the input in the memory

---

## COMPILATION : 

- A computer program that translates C code into machine code

```text
coderun.c   ->   c compiler    ->   a.exe in windows  /  a.out in linux and mac  (by default)
```

---

## INSTRUCTIONS:

- These are statements in a program
- Types of instructions are :
  1. Type declaration instructions
     - -> declare variable before using it 
  2. Arithematic instructions
     - -> single var in the LHS
     - -> `+ - * / %`
     - -> for power :     (will have to include header file `#include <math.h>`)
       ```c
       pow(x, y)     for x to the power of y
       ```
     - -> Modular operator :  
       returns remainder for int  
       if there is a -ve numerator, the remainde rwill be -ve as well
  3. Control Instructions

---

## TYPE CONVERSIONS IN ARITHEMATIC OP :

```c
int op int = int
int op float = float
float op float = float
```

- Special cases :
  1. `2/3 = 0`
  2. `2.0/3 = 0.666667`
- Types of conversions :
  1. Implicit :
     - -> int ya double float mein jakr store ho skta h because its smaller data type 
     - -> but float jaisa bigger, cant be stored in int or float implicitly 
  2. Explicit :
     - -> done by :
       ```c
       int a = (int) 1.999999   double to int     output : 1
       ```

---

## OPERATOR PRECEDENCE:

```text
* / %    ->   + -   ->   =
```

- For same precendence : we go left to right

```c
int a = 4 * 3 / 6 * 2      -> it will be solved like : [{(4 * 3) / 6} * 2]
```

---

## CONTROL INSTRUCTIONS : 

- Instructions that alter the sequence/flow of instructions

1. **Sequence Control :**  
   All the usual statements, variable decl, printf, scanf, etc
2. **Decision Control :**  
   if-else 
3. **Loop Control :**  
   for, while
4. **Case Control :**  
   switch-case

---

## OPERATORS : 

1. Arithematic
2. Relational
3. Logical
4. Bitwise
5. Assignment 
6. Ternary

### 2. Relational : 

- -> `==, >, >=, <=, !=`
- -> output will be 1 or 0 as there is no true false in c

### 3. Logical :

- -> `&&, ||, !`
- -> To check one two conditions for their truthness
- -> `&&` (Logical AND) : 
  - If both are true, final output will be True
  - If eany one of the n statements is false, output will be false
- -> `||` (Logical OR) :
  - If any one of n statements is True, it will display 1 (True)
- -> `!`  (Logical NOT) :
  - Converts true to false and vice versa

### OPERATOR PRECEDENCE : 

| Precedence | Operators |
| :---: | :---: |
| 1. | `!` |
| 2. | `*  /  %` |
| 3. | `+  -` |
| 4. | `<  <=  >=  >` |
| 5. | `==  !=` |
| 6. | `&&` |
| 7. | `\|\|` |
| 8. | `=` |

### 4. Assignment Operators : 

- -> `=` 
- -> `+=` increment in the LHS 
- -> `-=`
- -> `*=` 
- -> `/=`
- -> `%=`

---

## CONDITIONAL STATEMENTS :

two types :

- -> if-else-else if
- -> switch

---

## SWITCH : 

```c
switch(number/character){
case c1 : work;
     break;
case c2 : work;
     break;
default : work;
}
```

- Properties :
  - -> no order of cases 
  - -> nested switches are allowed

---

## CONDITIONAL OPERATORS : Ternary : 

```c
condition ? work if true : work if false;
```

- to write lesser lines of code 
- we use if it has a single line of work

---

## LOOPS :

- 3 types of loops :
  - -> for
  - -> while
  - -> do while
- loop counter/iterator can be float and characters also

---

## INCREMENT OPERATORS : 

- `i++` is for use, then increase (post-increment)
- `++i` is for increase, then use (pre-increment)

---

## DECREMENT OPERATORS :

- `i--` is for use, then decrease (pre-decrement)
- `--i` is for decrease, then use (post-decrement)

---

## DO WHILE :

- executes at least once unlike the other two loops

```c
do{
   work;
} while(condition);
```

- preferred loop for when you need to put condition on user input 

you can use multiple iterations in one for loop  
example :  
calculating sum to nsumber x and reverse print from x to 0 : 

```c
int x = 3, sum = 0;
    for(int i = 1, j = x; i <= x && j >= 0; i++, j--){
        sum += i;
        printf("%d\n", j);
    }
    printf("%d", sum);
```

here, both loops work simultaneously in one single one instead of needing two sepearte loops 

---

## BREAK STATEMENT : 

- to exit a loop or a block of code

---

## CONTINUE :

- stop only this iteration, and continue for all the others
- to skip only a small part

---

## FUNCTIONS :

- Block of code that performs a particular task
- will only do one work or else it will become complex
- Take argument -> Do work -> Return Result
- Properties : 
  - can be used multiple of times
  - increases code reusability
- if you have to do a task 3 or more than 3 times, make it a function 

---

## FUNCTION SYNTAX :

1. Function Prototype / Declaration :
   ```c
   void printHello();
   void will print but not return
   ```
2. Function Definition :  
   code inside curly braces
3. Function Call : 
   ```c
   printHello();
   ```

```c
void printHello();            // declaration/prototype
int main(){
    printHello();             // function call
    return 0;
}
void printHello(){            // function declaration
    printf("Hello!") 
}
```

---

## FUNCTION PROPERTIES :

- Execution always starts from main
- A function gets called directly or indirectly from the main function
- Can be multiple functions in the program
- TYPES OF FUNCTION :
  1. Library Function
     - -> Special Functions inbuilt in C
     - -> `scanf(), printf()` 
  2. User-defined 
     - -> declared and defined by programmer 
- PASSING ARGUMENTS :
  1. Takes Parameter 
     - -> Variable inside the Calling statement
  2. Returns Value 
     - -> The variable inside the function's ()
- A variable defined in a function, doesnt exist outside of the curly braces 
- Function can only return one value
- Changes in parameters in function dont change the values in the calling function (because copy of argument is passed in function )

---

## ARGUMENT VS PARAMETER 

| ARGUMENT | PARAMETER |
| :--- | :--- |
| 1. Values passed in function call | 1. Vales in funcction declaration and definition |
| 2. Used to send Values | 2. used to recieve values |
| 3. Actual Parameter | 3. Formal Parameters |

---

## RECURSION :

- When a function calls itself, its called Recursion
- Loops and Recursion can be used interchangibily
- It has a Base Case which is the first place from where it begins ie the last function that will be called from where the calculation starts
- It is called a recursion Tree
- PROPERTIES :
  - -> Recursion can sometimes give the most simple solution
  - -> Base Case is the condition that stops the recursion
  - -> Iteration has infinite loop and Recursion has stack overflow

---

## POINTERS :

A variable that stores the memory address of another variable

```c
int age = 22;              value at address
int *ptr = &age;           value at address storing address of the variable
int age2 = *ptr;           this will use the address of the pointer to go to that address and assign the original variable's value to the new one
```

- Declaring Pointers :
  - -> `char *ptr`
  - -> `float *ptr`
  - -> `int *ptr` 
- This depends on what is being stored at the address it is pointing to
- Format Specifier :
  - `%p` is used to print hexadecimal value of address of pointer
  - `%u` can be used as a type cast to convert it to unsigned int form

```c
printf("%p", &age);          will print address of age
printf("%p", ptr);           will print address of the variable stored in the pointer variable
printf("%p", &ptr);          will print the address of pointer variable
```

- here the values are called by reference: ie we pass the address of variable as an argument  
- Use them whenever you have a situation to return more than one value like in Q37

---

## POINTER TO POINTER :

A variable that stores the memory address of another pointer 

```c
int **pptr
```

---

## ARRAYS:

- Collections of similar data types stored at contiguous memory locations

```c
int arr[];
char arr[];
float arr[];
```

- If a `<data type> <array name>[<size>];` is input without the other values, then size of array is the number of empty spaces reserved with bytes of data that a data type stores
  - Example:
    ```c
    int arr[3];                 -> reserves 3 spaces with 4 bytes each
    ```
- 0-based indexing
- Input/Output:
  ```c
  scanf("%d", &marks[0]);
  printf("%d", marks[0]);
  ```

---

## INITIALISATION OF ARRAY:

```c
int arr[] = {3, 2, 1}
int arr[3] = {3, 2, 1}
```

---

## POINTER ARITHMETIC:

- Pointer can be incremented or decremented 

```c
int age = 18;
int *ptr = &age;
ptr++;
```

- here, the memory location changes to one ahead data type 
- the value of the skipping depends on the data type ptr is of 
- like if the ptr is integer, then the age which has been stored at lets say address: 2000, `ptr++` will increase 4 bytes till its in 2004
- if its char, then since char has size of 1, it will go to 2001; float will lead to 2008

```c
float price = 20.00
int *ptr = &price;
ptr++;                           -> 2000 becomes 2004
char star = '*'
int *ptr = &star;
ptr++;                           -> 2000 becomes 2001
```

- We can subtract one pointer from another: the answer will be the difference in the spaces in terms of boxes not bytes
- We can compare two pointers

---

## ARRAY IS A POINTER 

---

## ARRAY AS A FUNCTION ARGUMENT:

- As a function declaration:
  ```c
  void printNumber(int arr[], int n);           size to not be mentioned in [], we have to pass a seperate int n for it
  void printfNumbers(int *arr, int n);          Passed as an array
  ```
- As a function call:
  ```c
  printNumbers(arr, n);
  ```

---

## MULTIDIMENSIONAL ARRAY:

```c
int arr[2][2] = {{1, 2},{3, 4}};                2D array
```

- Here, the number of brackets signify numbers of arrays 
- Calling a value in an array is basically done through the matrix indexing; starting with 0 instead of 1

```c
arr[0][0]
arr[0][1]
arr[1][0]
arr[1][1]
```

---

## STRINGS:

- A character array terminated by a null character that is `\0`
- `\0` is called a character terminator
- If we add just characters, its a character array but when we add `\0`, it denotes that it was a string and all the characters was one word
- There's no issue in being a char array except for the fact that strings have special properties associated, so `\0` is recommended
  ```c
  char name[] = {'V', 'A', 'I', 'S', 'H', 'N', 'A', 'V', 'I', '\0'};
  ```
- We can also initialize a string like:
  ```c
  char name[] = "VAISHNAVI";
  ```
- string is contiguous in nature
- it will be stored in memory like:
  ```text
  H    |    E    |    L    |    L    |    O    |    \0    |
 2000     2001      2002      2003       2004      2005
  ```
- To print strings: the loop's condition must be to run until it reaches the null character ie `'\0'`
- We dont need to specify the length of the string as the string ends at null operator unlike arrays where we are unsure of 
- Its Format Specifier is `%s`; using this, you wont have to print the characters one by one

---

## SCANF IN STRINGS:

- While using scanf, we dont use `&` with the string name as string is a char array, and array is a pointer 
  ```c
  scanf("%s", name);
  ```
- using `%s`, the compiler automatically understands the `\0`, we dont have to input it ourselves

---

## DRAWBACK OF SCANF IN STRINGS:

- -> It cannot input multi-word strings with spaces

So, we use `gets(str)` for input, and `puts(str)` for output

- -> `gets()` is now considered unsafe and dangerous due to being easily hackable as there is no max input limit
- -> So, we use `fgets(str, n, file)` instead
- -> it inputs till n-1 characters, and for file, put stdin for now (standard input)

`puts(str)` automatically prints an empty line after the output, so no need for `\n`

---

## STRING USING POINTERS:

```c
char *str = "Hello World";
```

- It stores the string in the memory and the assigned address is stored in the char pointer 'str'

```c
char *str = "Hello";         is a pointer
char str[] = "Hello";        is a string
```

- The difference between a pointer and a string is:
  - -> Pointers can be reinitialised, ie, they can be changed later at will
  - -> String cannot be reinitialised once stored

---

## MORE PROPERTIES OF STRING:

C has a string library called `<string.h>`

- -> `strlen()` is used to count length, excluding the null character
  - -> to use this we either need to use `%lu` (unsigned long int)
  - -> or we can assign the function's value to an integer variable
- -> `srtcopy(newStr, oldStr)` copies the old string into the new string
  ```c
  char oldStr[] = "Hello";
  char newStr[] = "World";
  strcopy(newStr, oldStr);         output when printed newStr will be "Hello"
  ```
  - -> it actually uses pointers internally without explicitly declaring it 
- -> `strcat(firstStr, secStr)` joins/concatenates the two strings
  - -> No space is added on its own
  - -> Stored in first string
  - -> Size of the firstStr should be greater then length of both or the incapacity will lead to error
  - -> If we also dont specify the size of firstStr, it will show the same error 
- -> `strcmp(firstStr, secStr)` compares 2 strings and returns a value
  - -> if 0 returned : both strings equal
  - -> if +ve returned : firstStr > secondStr
  - -> if -ve returned : firstStr < secondStr
  - -> The value returned is the difference between the ASCII's of the two

---

## SALTING:

- Used in securing passwords by a company so this concept is used in hacking as well
- What it does is:
  - -> Lets say you set you password = 'test123' that company stores as a string
  - -> Company has a default salt = 'abc'
  - -> Now, the company will add this salt to a random place in your password
  - -> That way, a hacker will never be able to access your password as it wont know what the salt is 

---

## STRUCTURES:

- A collection of values of different data types like:
  - -> int
  - -> char
  - -> float
  - -> string
- For example :
  - Storing a student's data together at a place: name (char), class(int), cgpa(float)

```c
struct student{
   char name[100];
   int rollNo;
   float cgpa;
};
```

> [!IMPORTANT]
> Remember the semicolon after this 

- It is a user-defined data type
- To use it:
  ```c
  struct student s1;
  s1.cgpa = 9.5;
  ```
- Here, we cant use `s1.name` as its an array that is immutable (unless its a pointer)
  - So, what we'll do instead is :
    ```c
    strcpy(s1.name, "Vaishnavi");
    ```
- Now, lets see how its stored in the memory:
  - -> name[100] : 2010
  - -> roll : 2110
  - -> cgpa : 2114

---

## ARRAY OF STRUCTURES:

```c
struct student ECE[100];
struct student IT[100]
```

- To access it:
  ```c
  IT[0].roll = 32
  IT[0].cgpa = 9.75
  ```
- or simply, we can also store them like this:
  ```c
  struct student{
      int roll;
      float cgpa;
      char name[100];
  };
  int main(){
      struct student s1 = {36, 9.9, "Vaishnavi"};
      printf("%d", s1.roll);
  }
  ```
- We can also use pointers to point to the whole value of a structure 
  ```c
  struct student *ptr = &s1;
  printf("%d", (*ptr));                 points to the whole array s1
  printf("%d", (*ptr).roll);            points to only the roll no of s1
  ```
- Or, instead of typing this whole thing, we can simply write:
  ```c
  printf("%d", ptr->roll);              this is called arraw operator
  ```

---

## PASSING STRUCTURE TO FUNCTION:

- We can pasas Structures in functions as well
  ```c
  void printInfo(struct student s1);
  ```
- In a function, they are called by value 
  - that means, it creates a different copy for a different argument 
  - so at the same time 2 different structures will exist, both of which will be called s1
  - therefore any changes in the function, wont change the original structure

---

## TYPEDEF KEYWORD

- We use this to create an alias for any data type
- Mainly used for structues as other data types are already small enough
- We write it like:
  ```c
  typedef struct ComputerEngineeringStudent{
      int roll;
      float cgpa;
      char name[100];
  } coe;
  ```
- To access it after this, we simply type:
  ```c
  coe s1;
  ```
- Instead of: 
  ```c
  struct ComputerScienceEngineering s1;
  ```

---

## SEARCHING AND SORTING:

- Searching is when you want to look for:
  - -> Is a value present?
  - -> Where is it?
  - -> Example: Finding 25 in `[1, 7, 65, 25, 47]`
- Sorting is when youre looking for:
  - -> Can the values be arranged in order?
  - -> Example: `[14, 7, 25, 33]` becomes `[7, 14, 25, 33]`

---

## TYPES OF SEARCHING:

### Sequential Searching

- -> Checking one item at a time
- -> Follow the Steps:
  - -> Start with index 0
  - -> Compare the value at index 0 with `arr[i]`
  - -> if they are equal, return i immediately 
  - -> Otherwise, move to next index
  - -> If i reaches n, return -1

### Bubble Sort

- -> Arranging in ascending order
- -> Goes with the logic: compare two neighbors and put the smallest one first
- -> Follow the Steps:
  - -> Start with the first pair: `arr[0]` and `arr[1]`
  - -> If the left value > right one, swap them
  - -> Move one position right and redo the comparison
  - -> After one pass, the one at last position is the largest
  - -> Repeat passes, reducing the unsorted range each time

### Selection Sort

- -> This is like bubble sort but unlike swapping neighbors it remembers the smallest and puts in position
- -> Follow the Steps:
  - -> Assume the value at first index is minimum
  - -> Scan remaining unsorted elements
  - -> Whenever a smaller value is found, return index in minimumIndex
  - -> After the scan, swap `arr[i]` with `arr[minIndex]`
  - -> Move onto next position and repeat

### Insertion Sort

- -> Here, you take one element as key and shift larger one one space right
  - -> Treat First element as sorted
  - -> Take next element as key
  - -> Compare keys with the values to its left
  - -> Shift every larger one place right
  - -> Place key in empty position

### Binary Search

- -> Need sorted elements in ascending order
- -> Unlike sequential search that checks value one by one, binary is faster on large sorted arrays
- -> Repeatedly removes half of the remaining search range
- -> Follow the steps:
  - -> Set `low = 0` and `high = n - 1`
  - -> Calculate `mid = (high + low) /2`
  - -> if `arr[mid] == key`, return mid
  - -> if key is smaller, set `high = mid - 1`
  - -> if key is bigger, set `low = mid + 1`
  - -> if low becomes greater than high, return -1

---

## FILE I/O

Theres two types of memories in our computer: Volatile and Non-Volatile Memory

| Volatile: | Non-Volatile: |
| :--- | :--- |
| -> Stored in RAM (Random Access Memory) | -> Stored in Hard Disk |
| -> Gets Deleted as soon as battery gets discharged | -> Saved permanently/until it is deleted by the user |

- The data is transfered between the volatile and Non-Volatile memory frequently
- Our Program is part of Volatile memory, while files stored in the computer are a part of Non-Volatile memory
  - Therefore, we can access the files stored in computer in our programs to access and or make changed in the file

---

## FILE:

- It is a container in a storage device to store data
- Operations we can do on a file:
  - -> Create 
  - -> Open
  - -> Close
  - -> Read
  - -> Write
- Types of Files:
  - -> Textual Files
    - -> Textual data
    - -> .txt, .c
  - -> Binary Files
    - -> Binary data
    - -> .exe, .jpg, .mp3
- We can access a file using File Pointer 

---

## FILE POINTER:

- FILE is a hidden structure that needs to be created for opening a file 
- a FILE ptr that points to this structure and is used to access the file 

```c
FILE *fptr           (we can certainly use any other name for pointer such as *ptr, *p, *fp, etc)
```

- -> To Open a File
  - -> Here, filename is for example text.txt
  - -> Mode is 
    1. "r": read only
    2. "rb": read in binary
    3. "w": write
    4. "wb": write in binary
    5. "a": open to append
  - -> If its a r or rb file, but there exists no such file of that name, then pointer will store null
  - -> If its a w or wb file, but there exists no such file of that name, then pointer will create a file
  - -> If its a w or wb file, and there exists a file of that name, then the content inside it will be deleted and will be overwritten
  - -> If you want to add more to a file instead of overwriting, we use "a" for append to write further
    ```c
    FILE *fptr;
    fptr = fopen ("filename", mode);
    ```
- -> To Close a File
  - -> Here, filename is for example text.txt
  - -> Mode is "r": read only
    ```c
    fclose(fptr);
    ```

> [!TIP]
> BEST PRACTICE: To check a file's existence before opening it to read

- -> To Read a File
  ```c
  char ch;
  fscanf(fptr, "%c", &ch);
  printf(" %c", ch);                 output: A
  fscanf(fptr, "%c", &ch);
  printf(" %c", ch);                 output: p
  fscanf(fptr, "%c", &ch);
  printf(" %c", ch);                 output: p
  fscanf(fptr, "%c", &ch);
  printf(" %c", ch);                 output: l
  fscanf(fptr, "%c", &ch);
  printf(" %c", ch);                 output: e
  ```
- -> To Write in a File
  ```c
  char ch;                           existing file: apple
  printf(fptr, " %c",'M');
  printf(fptr, " %c",'A');
  printf(fptr, " %c",'N');
  printf(fptr, " %c",'G');
  printf(fptr, " %c",'O');           output: MANGO
  ```
- -> To Read and Write a char
  ```c
  fgetc(fptr);          read mode 
  fputc('A', fptr)      write mode
  ```
- EOF is End of file that is returned by fgetc to show that the file has ended 

---

## DYNAMIC MEMORY ALLOCATION:

- It is a way to allocate memory to a data structure during the runtime
- There are two types of runtime:
  - -> Compile Time 
  - -> Run Time 
- We need some functions to allocate and free memory dynamically

---

## FUNCTIONS FOR DATA MEMORY ALLOCATION

- -> `malloc()` :
  - -> memory allocation
  - -> Need to include `<stdlib.h>`
  - -> Takes number of bytes to be allocated and returns a pointer of type void
    ```c
    ptr = (int*) malloc(5 * sizeof(int));            int* is used to typecast the void pointer
    ```
  - -> if we enter an amount of memory that the system cant afford, it will return null 
- -> `calloc()` :
  - -> continuous allocation
- -> `free()` :
  - ->
- -> `realloc()` :
  - -> re-allocation