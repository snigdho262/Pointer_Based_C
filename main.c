/* ============================================================
   main.c
   Pointer-Based Stock Analysis
   Topic: Pointers in C Programming

   Student ID last digit, X = 7
   stock[8] = {24+X, 52, 18+X, 65, 37, 74-X, 29, 48}
            = {31,   52, 25,   65, 37, 67,   29, 48}
   ============================================================ */

#include <stdio.h>
#include "stock_pointers.h"

int main(void)
{
    int X = 7;   /* last digit of my student ID */

    int stock[SIZE] = {24 + X, 52, 18 + X, 65, 37, 74 - X, 29, 48};

    printf("================ Task 1: Display Array Using Pointers ================\n");
    displayArray(stock, SIZE);

    printf("\n================ Task 2: Find Highest and Lowest Stock ================\n");
    int highest, lowest;
    findResult(stock, SIZE, &highest, &lowest);
    printf("Highest stock quantity = %d\n", highest);
    printf("Lowest  stock quantity = %d\n", lowest);

    printf("\n================ Task 3: Modify Stock Through Pointers ================\n");
    printf("Before modification:\n");
    displayArray(stock, SIZE);

    raiseLowStock(stock, SIZE, 35, 10);

    printf("After modification (added 10 to every item below 35):\n");
    displayArray(stock, SIZE);

    printf("\n================ Task 4: Reverse Array Using Two Pointers =============\n");
    printf("Before reversing:\n");
    displayArray(stock, SIZE);

    int *left  = stock;
    int *right = stock + SIZE - 1;
    reverseArray(left, right);

    printf("After reversing:\n");
    displayArray(stock, SIZE);

    printf("\n================ Task 5: Pointer Investigation =========================\n");
    pointerInvestigation(stock);

    return 0;
}
