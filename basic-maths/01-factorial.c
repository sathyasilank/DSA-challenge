Factorial of a Number

Difficulty: Easy | Pattern: Basic Maths / Iteration | Day: 1
  
Problem (in my words)
Given a non-negative integer n, calculate its factorial by multiplying all positive integers from 1 to n.

Factorial is represented by n!.

For example: 5! = 5 × 4 × 3 × 2 × 1 = 120.
  
Pattern clue
Loop + Accumulator → repeatedly multiply a variable by the current iteration value to calculate the factorial.
  
Brute force
Use recursion to calculate the factorial by repeatedly calling the same function with n - 1.

Time: O(n) | Space: O(n) due to recursive function calls.
  
Optimal approach
1. Get an integer input n from the user.
2. Initialize fact = 1 to store the factorial result.
3. Initialize i = 1 as the loop counter.
4. Check whether n is negative.
   - If n < 0, print that factorial is not defined for negative numbers.
5. Otherwise, execute a while loop until i becomes greater than n.
6. Inside the loop:
   - Multiply fact by i: fact = fact * i.
   - Increment i by 1.
7. Print the final factorial.
Important: Factorial of 0 is 1 (0! = 1). Since fact is initialized to 1, the loop is skipped when n = 0, and the correct result is produced.
  
Code
#include<stdio.h>

int main()
{
    int n, i = 1;
    long long int fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Factorial is not defined for negative numbers");
    }
    else {
        while(i <= n) {
            fact = fact * i;
            i++;
        }

        printf("Factorial = %lld", fact);
    }

    return 0;
}

Complexity
- Time: O(n) – The loop executes n times.
- Space: O(1) – Only a fixed number of variables are used.
Dry run: n = 5
Initially:
- n = 5
- i = 1
- fact = 1
Iteration	i	fact = fact * i	i++
1	1	1 × 1 = 1	2
2	2	1 × 2 = 2	3
3	3	2 × 3 = 6	4
4	4	6 × 4 = 24	5
5	5	24 × 5 = 120	6
Now i = 6, so i <= n becomes false and the loop terminates.

Final output:
Enter a number: 5
Factorial = 120

Edge cases
- Zero: 0 → 1.
- Single digit: 1 → 1.
- Negative number: -5 → Factorial is not defined.
- Larger number: 10 → 3628800.
Note: long long int has a limited range. With this implementation, factorial values are safely representable only up to 20! on typical C implementations.
  
Mistakes and takeaway
- Mistake: Initializing fact = 0 instead of fact = 1. Multiplying anything by zero would always produce zero.
- Takeaway: Factorial is a multiplication-based accumulation problem. Initialize the accumulator to 1 and multiply it by each number from 1 to n.
  
Revise on:
27-12-2026
