<div align="center">

# Important Extras

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Type](https://img.shields.io/badge/Type-Important_Extras-F5A623?style=for-the-badge)

</div>

---

### `01`

- `%c` behave differently than any other format specifier in scanf
- you need a whitespace before using it if when there is a leftover newline (`'\n'`) in the input buffer from a previous scanf
- Example :
  ```c
  scanf(" %c", grade);
  ```

---

### `02`

- ✓ `int x; int y = x;` is valid
- ✗ `int x, int y = x;` is invalid as it goes against our pipe declaration rule

---

### `03`

- char type can only store one character 
- it doesnt have more space to store more than one 
- that includes any kind of whitespaces too

```c
char alp = '**'     // ✗ invalid
char alp = '* '     // ✗ invalid
char alp = '*'      // ✓ valid
```

---

### `04`

- you dont need to use curly braces in if-else if there is a single line to be written inside

```c
if (age < 18)
    printf("Youre a minor!");
else 
    printf("Youre an adult!");
```

> [!NOTE]
> but this is not a good practice since you need to be consistent with your code

---

### `05`

```c
int x = 2;
if(x = 1){
  printf("Its 1");
} else {
  printf("Its not 1");
}
```

What will happen in this is :

- it will give a warning since we didnt use relational `==` but assignment `=` in this 
- so it stores the value of x as 1 inside it after a warning 
- not give an error 
- so it executes the if statement as it takes it to be true
- the same happens if we do it with any number n instead of 1 

---

### `06`

- Whenever we make changes inside array in a FUNCTION, it is called by call by reference
- so, it changes the value of the array inside the main function as well
- this is because **ARRAY IS A POINTER**
- whatever changes we make in the function, reflects in the main function as well

> [!WARNING]
> therefore, we must be careful changing values of an array in a function

---

### `07`

- in 2d arrays, you need to define the square bracket
- ✗ `arr[][]` is invalid 
- ✓ `arr[][n]` is valid












#include <stdio.h>
int main(){
    int x, i;
    printf("Random code so that the comments are visible...");
}