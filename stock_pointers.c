/* ============================================================
   stock_pointers.c
   Implementation of all the pointer functions used in main.c
   ============================================================ */

#include <stdio.h>
#include "stock_pointers.h"

/* ---------- Task 1: Display the array using pointer arithmetic only ---------- */
void displayArray(int *p, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(p + i));   /* pointer arithmetic, no stock[i] used */
    }
    printf("\n");
}

/* ---------- Task 2: Find highest and lowest, sent back through pointers ---------- */
void findResult(int *p, int size, int *highest, int *lowest)
{
    *highest = *p;   /* start off assuming the first element is both */
    *lowest  = *p;

    for (int i = 1; i < size; i++)
    {
        if (*(p + i) > *highest)
            *highest = *(p + i);

        if (*(p + i) < *lowest)
            *lowest = *(p + i);
    }
    /* nothing is returned with return -- results go out through the pointers */
}

/* ---------- Task 3: Add stock to any item below the threshold ---------- */
void raiseLowStock(int *p, int size, int threshold, int addAmount)
{
    for (int i = 0; i < size; i++)
    {
        if (*(p + i) < threshold)
        {
            *(p + i) = *(p + i) + addAmount;   /* modifies the real array */
        }
    }
}

/* ---------- Task 4: Reverse in place using two pointers ---------- */
void reverseArray(int *left, int *right)
{
    while (left < right)
    {
        int temp = *left;
        *left  = *right;
        *right = temp;

        left++;
        right--;
    }
}

/* ---------- Task 5: Print the values/addresses table + short answers ---------- */
void pointerInvestigation(int *p)
{
    printf("Expression   | Meaning                          | Value / Address\n");
    printf("-------------------------------------------------------------------\n");
    printf("stock        | address of the array (base addr) | %p\n", (void *)p);
    printf("&stock[0]    | address of the 1st element        | %p\n", (void *)&p[0]);
    printf("p             | pointer holding stock's address  | %p\n", (void *)p);
    printf("*p            | value at the address p holds     | %d\n", *p);
    printf("p + 1         | address one int past p           | %p\n", (void *)(p + 1));
    printf("*(p + 1)      | value at that next address        | %d\n", *(p + 1));
    printf("&p            | address of the pointer p itself  | %p\n", (void *)&p);

    printf("\nShort answers:\n");

    printf("1. stock and &stock[0] give the same address because the name of an\n"
           "   array, when used in an expression, decays into a pointer to its\n"
           "   very first element. So stock IS the address of stock[0].\n\n");

    printf("2. p is a pointer variable -- it stores a memory address.\n"
           "   *p is the value stored AT that address (dereferencing).\n\n");

    printf("3. When p points to the first element and p++ runs, p does not just\n"
           "   move forward by one byte -- it moves forward by sizeof(int) bytes\n"
           "   so that it now points to the SECOND element of the array.\n\n");

    printf("4. Changing *p changes the original array because p is not holding a\n"
           "   copy of the data, it is holding the actual address of an element\n"
           "   inside stock. Writing through that address writes to the array.\n\n");

    printf("5. int *p; *p = 50; is dangerous because p was declared but never\n"
           "   initialized, so it points to some random/garbage address. Writing\n"
           "   50 there can crash the program or silently corrupt memory that\n"
           "   belongs to something else.\n");
}
