/* ============================================================
   stock_pointers.h
   Header file for the "Pointer-Based Stock Analysis" assignment
   Student ID last digit (X) = 7
   ============================================================ */

#ifndef STOCK_POINTERS_H
#define STOCK_POINTERS_H

#define SIZE 8      /* number of products in the warehouse */

/* ---------- Task 1 ---------- */
void displayArray(int *p, int size);

/* ---------- Task 2 ---------- */
void findResult(int *p, int size, int *highest, int *lowest);

/* ---------- Task 3 ---------- */
void raiseLowStock(int *p, int size, int threshold, int addAmount);

/* ---------- Task 4 ---------- */
void reverseArray(int *left, int *right);

/* ---------- Task 5 ---------- */
void pointerInvestigation(int *p);

#endif
