#include <stdio.h>
int main()
{
    //pointers in c
    int x=10;
    int *y;
    y = &x;
    printf("%d\n", x);
    printf("adress of x:%p\n",y);
    printf("%p\n", &x);
    printf("Value:%d\n", *y);
}
/*1. What is a pointer in C?

A pointer is a variable that stores the memory address of another variable.

int x = 10;
int *p = &x;

Here:

x  → 10
p  → address of x
*p → 10
2. Why do we need pointers?

Pointers are useful when we need to:

Access memory directly
Modify a variable through a function
Work with arrays and strings
Allocate memory dynamically
Build data structures such as linked lists and trees

For first-year C, the most important reason is:

Pointers allow us to work with the address of a variable rather than just its value.

3. What is a memory address?

Every variable stored in RAM has a location/address.

For example, imagine:

Variable       Address       Value
   x           1000           10

x contains 10, while &x gives its address:

printf("%p", &x);

You might see something like:

0x7ffd1234

The exact address changes from run to run.

4. Difference between x, &x, p, and *p

Suppose:

int x = 10;
int *p = &x;

Then:

Expression	Meaning
x	Value of x → 10
&x	Address of x
p	Address stored in p
*p	Value at the address stored in p → 10

The important relationship is:

p = &x
*p = x
5. Why do we use * while declaring a pointer?

Example:

int *p;

The * tells C:

"p is a pointer to an integer."

Compare:

int x;

x is an integer.

int *p;

p is a pointer to an integer.

⚠️ The * during declaration and * during dereferencing are related but serve different purposes.

6. What does the & operator do?

& means "address of."

int x = 10;

printf("%p", &x);

It gives the memory address of x.

So:

x  → value
&x → address
7. What does dereferencing mean?

Dereferencing means accessing the value stored at the address held by a pointer.

Example:

int x = 10;
int *p = &x;

printf("%d", *p);

Output:

10

Because p contains the address of x, and *p goes to that address and gets the value.

8. How do I print the address of a variable?

Use %p with the address:

int x = 10;

printf("%p", (void*)&x);

%p is the format specifier for a pointer address.

🟡 Level 2 — Basic programming
9. How do I declare and initialize a pointer?

Declaration:

int *p;

Initialization:

int x = 10;
p = &x;

Or both together:

int x = 10;
int *p = &x;

Now:

p  → address of x
*p → 10
10. Can a pointer store the address of a different data type?

Normally, the pointer type should match the variable type.

Correct:

int x = 10;
int *p = &x;

For a character:

char c = 'A';
char *p = &c;

For a float:

float f = 2.5;
float *p = &f;

So generally:

int     → int *
char    → char *
float   → float *
double  → double *

There is also a special pointer called void * that can hold addresses of different object types, but that's a later topic.

11. What happens if I change *p?

This is one of the most important things about pointers.

int x = 10;
int *p = &x;

*p = 20;

Now:

x = 20

Why?

Because p points to x.

So changing *p changes the original variable.

12. Can I change the original variable using a pointer?

Yes.

Example:

int x = 10;
int *p = &x;

*p = 50;

Now:

printf("%d", x);

Output:

50

This is one of the main reasons pointers are useful.

13. Difference between int *p and int p
int p;

means:

p is an integer variable.

It stores a normal integer value.

Example:

int p = 10;

But:

int *p;

means:

p is a pointer to an integer.

It stores an address.

Example:

int x = 10;
int *p = &x;

So:

int p   → stores an integer
int *p  → stores an address of an integer
14. What happens if a pointer is not initialized?

Example:

int *p;

Here p has not been given a valid address.

It contains an indeterminate value.

Using it like this is dangerous:

*p = 10;

because you don't know where it points.

A safer option when you don't have an address yet is:

int *p = NULL;

Then don't dereference it until you assign it a valid address.

15. What is a NULL pointer?

A NULL pointer is a pointer that intentionally points to no valid object.

int *p = NULL;

You can check it:

if (p == NULL) {
    printf("Pointer is empty");
}

Important:

*p

should not be used when p == NULL.

🟠 Level 3 — Exam / Important Concepts
16. What is call by value vs call by reference?

This is extremely important.

Call by value

The function receives a copy of the value.

void change(int x) {
    x = 20;
}

If:

int a = 10;
change(a);

a remains:

10

because the function changed only its copy.

Using a pointer

C doesn't have a formal language feature called "call by reference" like C++. Instead, C can achieve reference-like behavior by passing an address using a pointer.

void change(int *x) {
    *x = 20;
}

Then:

int a = 10;
change(&a);

Now:

a = 20

Because the function received the address of a.

17. How are pointers used with functions?

Suppose we want a function to modify a variable.

void change(int *p) {
    *p = 100;
}

Then:

int x = 10;

change(&x);

The function receives the address of x.

Inside the function:

*p

means the original x.

So:

main:
x = 10
 ↓
&x
 ↓
function receives address
 ↓
*p = 100
 ↓
x becomes 100
18. How are pointers related to arrays?

This is a very important C concept.

Suppose:

int arr[3] = {10, 20, 30};

The array name arr generally behaves like a pointer to its first element in expressions.

Conceptually:

arr
 ↓
arr[0]

So:

*arr

gives:

10

And:

*(arr + 1)

gives:

20

This is why pointers and arrays are closely connected in C.

19. What is pointer arithmetic?

Pointers can be incremented and decremented.

Suppose:

int arr[3] = {10, 20, 30};

int *p = arr;

Initially:

p → arr[0]

If we do:

p++;

Now:

p → arr[1]

Then:

*p

gives:

20

The important point is that p++ moves by the size of the type it points to.

For example, if an int occupies 4 bytes on a particular system, moving from one int to the next moves 4 bytes.

20. Why does p++ move differently for int * and char *?

Because C knows the type of data the pointer points to.

For example:

int *p;

If an int is 4 bytes on your system:

p++ → moves 4 bytes

But:

char *p;

A char is 1 byte:

p++ → moves 1 byte

So pointer arithmetic is based on the size of the pointed-to type.

🧠 The whole concept in one picture

Remember this example:

int x = 10;
int *p = &x;

Think:

             RAM

        ┌─────────────┐
        │      10     │
        │      x      │
        │   Address   │
        │    1000     │
        └─────────────┘
               ↑
               │
               │
        ┌─────────────┐
 p  →   │    1000     │
        └─────────────┘

Therefore:

x      = 10
&x     = 1000      ← address of x
p      = 1000      ← p stores address
*p     = 10        ← value at that address
⭐ If you remember only 4 things:
&x  → address of x
p   → stores an address
*p  → value at that address
*p = something → changes the original value*/