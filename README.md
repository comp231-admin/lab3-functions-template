# COMP 231 <br/> Lab 3 -- Functions

This lab consists of four subproblems. For each one, you will need to
write a short ARM assembly language program and create a matching Altera
Monitor Program project. You will submit your work with GitHub
Classroom. Your lab submission should consist of four folders named
`part1`, `part2`, etc.

The purpose of this assignment is to gain familiarity with function
calling conventions, and stack usage.

# Part 1: A simple function 

For the first part of this lab, you will write an ARM assembly language
function called `findsum()` that loops over a range and sums the values
$\Sigma_{i=1}^{N}i$. An equivalent C function would look like this:

         int findsum(int n) {
           int sum = 0;
           while (n != 0) {
             sum = sum + n;
             n = n - 1;
           }
           return sum;
         }

You should implement this function in assembly and also provide a simple
main function that calls the `findsum()` function, similar to the
following assembly fragment:

                   .text
                   .global _start
         _start:
                    // get N and pass to subroutine
                    bl findsum
         end:       b end

         findsum:   // implement me
                    //

         N:        .word 9
                   .end

1.  In the `part1` folder, create a text file containing the implemented
    program described above. Make a new Monitor Program project for this
    program, using the DE10-Standard Computer

2.  Compile and load the program onto the FPGA board. You should single
    step through this program to verify that it works. Test it with
    multiple values.

# Part 2: Functions that work on pointer parameters

In this section, you will implement a variant of the *bubble-sort*
algorithm that sorts a list of 32-bit numbers into descending order. The
first element of the list is a count of the number of elements to be
sorted, and the rest of the list is the data to be sorted. This
algorithm should run \"in place\", meaning that you are not permitted to
copy values into another list.

The algorithm for this program is shown below:

        int swap(int *v);
        int list[] = { 10, 4, 2, 8, 6, 5, 7, 3, 0, 9, 1 };

        int main(void) {
          int i, flag, length;
          int *itemptr;              // address of the item to swap

          length = list[0];          // first element is the size
          do {
            flag    = 0;             // reset flag to 0
            itemptr = &list[1];      // itemptr contains address of first list item
            for (i=1; i<length; i++) {
              if (swap(itemptr)) {   // swap if needed
                flag = 1;            // notify outer loop that we aren't done yet
              }
              itemptr = &list[i+1];  // point itemptr to next element
            }
            length--;                // last item is in the proper place
          } while (flag);            // until no swaps occur
        }

This program uses an outer loop to \"keep sorting\" until no more
changes to the list have been made. This is called a *fixed-point*
algorithm, since it will run until it reaches a fixed point (i.e. the
point when the list is sorted).\
Each iteration through the loop, another loop is used to start at the
beginning of the list and compares the first element to the second. If
the first is smaller than the second, then the two vales are swapped.
This continues until we either reach the end of the list or find that no
swaps were needed. Each time through the outer loop, we ensure that the
last item in the list is in the proper place. We reduce the length of
the list by one each time through the outer loop, since the last item is
correctly placed.\
The `swap()` routine is given the address of an element in the list. It
compares the value of this element to the next element in the list. If
the current element is smaller than the next element, then the two are
swapped and the function returns 1. Otherwise, no swap is done and the
`swap()` function returns 0.\
If you are unfamiliar with C notation, the `&` operator means \"the
address of\" whatever it is applied to.

1.  Implement your program in the file `part2.s` in the `part2` folder.
    Create a new Monitor Program project.

2.  Test your program with different arrays in `list[]` so you can
    verify that it works correctly with other array sizes and values.
    Inspect the result using the *Memory* tab in the Monitor to verify
    that the program is operating correctly and you have correctly
    sorted results.

# Part 3: Recursion

For this section, rewrite your solution to Part 1 as recursive function.
Here is a C version that is recursive.

         int findsum(int n) {
           if (n == 0)
             return 0;
           else
             return n + findsum(n-1);
         }

Make sure you use the provided program code to initialize the stack
pointer. Your solution must use the stack to save the necessary program
state and be in compliance with the ARM calling conventions.

Create a new Monitor Program project and test your program on the DE10.

# Part 4: Recursion Redux

For this part, write an assembly language function that computes the
$n^{th}$ value of the Fibonacci sequence. This is computed as:

$$Fib(n) = Fib(n-1) + Fib(n-2)$$

To set the base cases, we define $Fib(0) = 0$ and $Fib(1) = 1$

Implement this in assembly as a recursive function. Here is a C version:

         int fib(int n) {
           if (n == 0) {
             return 0;
           } else if (n == 1) {
             return 1;
           } else {
             return fib(n-1) + fib(n-2);
          }
         }

Create a main program that calls your Fibonacci function. Test with all
values up to 10. Again, ensure that the stack is initialized according
to the starter code. Create a Monitor Program project and test your
code.

# Submission

When you have completed this entire exercise and have a functioning
program, submit your lab 3 project folder with four folders and four
project files via GitHub Classroom. **Do not commit binary files that
are generated by the compiler -- only submit .s files, a project file,
and a makefile.**
