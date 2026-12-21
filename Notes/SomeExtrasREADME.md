//SEARCHING AND SORTING:
// Searching is when you want to look for:
//   -> Is a value present?
//   -> Where is it?
//   -> Example: Finding 25 in [1, 7, 65, 25, 47]
// Sorting is when youre looking for:
//   -> Can the values be arranged in order?
//   -> Example: [14, 7, 25, 33] becomes [7, 14, 25, 33]

//TYPES OF SEARCHING:
// Sequential Searching
//   -> Checking one item at a time
//   -> Follow the Steps:
//       -> Start with index 0
//       -> Compare the value at index 0 with arr[i]
//       -> if they are equal, return i immediately 
//       -> Otherwise, move to next index
//       -> If i reaches n, return -1
// Bubble Sort
//   -> Arranging in ascending order
//   -> Goes with the logic: compare two neighbors and put the smallest one first
//   -> Follow the Steps:
//       -> Start with the first pair: arr[0] and arr[1]
//       -> If the left value > right one, swap them
//       -> Move one position right and redo the comparison
//       -> After one pass, the one at last position is the largest
//       -> Repeat passes, reducing the unsorted range each time
// Selection Sort
//   -> This is like bubble sort but unlike swapping neighbors it remembers the smallest and puts in position
//   -> Follow the Steps:
//       -> Assume the value at first index is minimum
//       -> Scan remaining unsorted elements
//       -> Whenever a smaller value is found, return index in minimumIndex
//       -> After the scan, swap arr[i] with arr[minIndex]
//       -> Move onto next position and repeat
// Insertion Sort
//   -> Here, you take one element as key and shift larger one one space right
//       -> Treat First element as sorted
//       -> Take next element as key
//       -> Compare keys with the values to its left
//       -> Shift every larger one place right
//       -> Place key in empty position
// Binary Search
//   -> Need sorted elements in ascending order
//   -> Unlike sequential search that checks value one by one, binary is faster on large sorted arrays
//   -> Repeatedly removes half of the remaining search range
//   -> Follow the steps:
//       -> Set low = 0 and high = n - 1
//       -> Calculate mid = (high + low) /2
//       -> if arr[mid] == key, return mid
//       -> if key is smaller, set high = mid - 1
//       -> if key is bigger, set low = mid + 1
//       -> if low becomes greater than high, return -1

//FILE I/O
// Theres two types of memories in our computer: Volatile and Non-Volatile Memory
//   -> Volatile:
//        -> Stored in RAM (Random Access Memory)
//        -> Gets Deleted as soon as battery gets discharged
//   -> Non-Volatile:
//        -> Stored in Hard Disk 
//        -> Saved permanently/until it is deleted by the user
// The data is transfered between the volatile and Non-Volatile memory frequently
// Our Program is part of Volatile memory, while files stored in the computer are a part of Non-Volatile memory
//   Therefore, we can access the files stored in computer in our programs to access and or make changed in the file

//FILE:
// It is a container in a storage device to store data
// Operations we can do on a file:
//   -> Create 
//   -> Open
//   -> Close
//   -> Read
//   -> Write
// Types of Files:
//   -> Textual Files
//        -> Textual data
//        -> .txt, .c
//   -> Binary Files
//        -> Binary data
//        -> .exe, .jpg, .mp3
// We can access a file using File Pointer 

//FILE POINTER:
// FILE is a hidden structure that needs to be created for opening a file 
// a FILE ptr that points to this structure and is used to access the file 
//   FILE *fptr           (we can certainly use any other name for pointer such as *ptr, *p, *fp, etc)
//   -> To Open a File
//       -> Here, filename is for example text.txt
//       -> Mode is 
//            1. "r": read only
//            2. "rb": read in binary
//            3. "w": write
//            4. "wb": write in binary
//            5. "a": open to append
//       -> If its a r or rb file, but there exists no such file of that name, then pointer will store null
//       -> If its a w or wb file, but there exists no such file of that name, then pointer will create a file
//       -> If its a r or rb file, and there exists a file of that name, then the content inside it will be deleted and will be overwritten
//       -> If you want to add more to a file instead of overwriting, we use "a" for append to write further
//                      FILE *fptr;
//                      fptr = fopen ("filename", mode);
//   -> To Close a File
//       -> Here, filename is for example text.txt
//       -> Mode is "r": read only
//                      fclose(fptr); 
// BEST PRACTICE: To check a file's existence before opening it to read
//   -> To Read a File
//                      char ch;
//                      fscanf(fptr, "%c", &ch);
//                      printf(" %c", ch);                 output: A
//                      fscanf(fptr, "%c", &ch);
//                      printf(" %c", ch);                 output: p
//                      fscanf(fptr, "%c", &ch);
//                      printf(" %c", ch);                 output: p
//                      fscanf(fptr, "%c", &ch);
//                      printf(" %c", ch);                 output: l
//                      fscanf(fptr, "%c", &ch);
//                      printf(" %c", ch);                 output: e
//   -> To Write in a File
//                      char ch;                           existing file: apple
//                      printf(fptr, " %c",'M');
//                      printf(fptr, " %c",'A');
//                      printf(fptr, " %c",'N');
//                      printf(fptr, " %c",'G');
//                      printf(fptr, " %c",'O');           output: MANGO
//   -> To Read and Write a char
//                      fgetc(fptr);          read mode 
//                      fputc('A', fptr)      write mode
//  EOF is End of file that is returned by fgetc to show that the file has ended 

//DYNAMIC MEMORY ALLOCATION:
// It is a way to allocate memory to a data structure during the runtime
// There are two types of runtime:
//   -> Compile Time 
//   -> Run Time 
// We need some functions to allocate and free memory dynamically

//FUNCTIONS FOR DATA MEMORY ALLOCATION
//   -> malloc() :
//       -> memory allocation
//       -> Need to include <stdlib.h>
//       -> Takes number of bytes to be allocated and returns a pointer of type void
//                      ptr = (int*) malloc(5 * sizeof(int));            int* is used to typecast the void pointer 
//       -> if we enter an amount of memory that the system cant afford, it will return null 
//   -> calloc() :
//       -> continuous allocation
//   -> free() :
//       ->
//   -> realloc() :
//       -> re-allocation

