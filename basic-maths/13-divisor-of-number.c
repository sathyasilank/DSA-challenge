Find All Divisors of a Number
Difficulty: Easy
  
Pattern: Basic Maths / Divisors 

Status: Solved
1. Problem (In My Words)
Given an integer n, print all the divisors of that number.

A divisor is a number that divides another number completely, leaving a remainder of zero.

Example:

Input:
n = 12
Output:
Divisors of 12 are: 1 2 3 4 6 12
  
2. Pattern Clue
When a problem asks you to find the divisors of a number, use the Modulo Operator (%).

If n % i == 0, then i is a divisor of n.
3. Brute Force Approach
1. Start a loop from i = 1.
2. Continue until i <= n.
3. Check whether n % i == 0.
4. If the condition is true, print i.
5. Otherwise, move to the next number.
4. Code (C)
#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Divisors of %d are: ", n);

    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            printf("%d ", i);
        }
    }

    return 0;
}
5. Dry Run
Input:
n = 12
i	12 % i	Condition	Output
1	0	True	1
2	0	True	2
3	0	True	3
4	0	True	4
5	2	False	—
6	0	True	6
7	5	False	—
8	4	False	—
9	3	False	—
10	2	False	—
11	1	False	—
12	0	True	12
Output:
Divisors of 12 are: 1 2 3 4 6 12
  
6. Complexity Analysis
Complexity	Value	Reason
Time	O(n)	Checks every number from 1 to n
Space	O(1)	Uses only a few variables

7. Optimal Approach
We can reduce the number of iterations from n to approximately √n.

Why does this work?

Divisors always occur in pairs.

For example, for n = 36:
- 1 × 36 = 36
- 2 × 18 = 36
- 3 × 12 = 36
- 4 × 9 = 36
- 6 × 6 = 36
Whenever i divides n, n / i is also a divisor.

Therefore, we only need to check up to the square root of n.
#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Divisors of %d are: ", n);

    for(int i = 1; i <= n / i; i++) {
        if(n % i == 0) {
            printf("%d ", i);

            if(i != n / i) {
                printf("%d ", n / i);
            }
        }
    }

    return 0;
}
Note: This optimized version prints divisors in paired order, not necessarily sorted order.
Complexity	Brute Force	Optimized
Time	O(n)	O(√n)
Space	O(1)	O(1)
  
8. Edge Cases
Input	Divisors
1	1
2	1, 2
7	1, 7
10	1, 2, 5, 10
16	1, 2, 4, 8, 16
Important: Your original program assumes n is positive. For n = 0, every positive integer divides zero, so there is no finite list of positive divisors. Handle zero and negative inputs separately if you want to support them.

9. Mistakes and Takeaway
- % gives the remainder.
- n % i == 0 means i is a divisor.
- Divisors occur in pairs.
- Checking up to √n improves efficiency.
- Avoid printing a square-root divisor twice when i * i == n.
Revise on:
31-12-2026
