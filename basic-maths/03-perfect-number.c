Check Whether a Number is Perfect Number
Difficulty: Easy | Pattern: Basic Maths / Divisors | Day: 1
  
Problem (in my words)
Given a positive integer n, check whether it is a perfect number.

A perfect number is a number whose sum of all its proper divisors (excluding itself) is equal to the original number.

Example:

6 = 1 + 2 + 3 = 6

Therefore, 6 is a perfect number.
  
Pattern clue
Divisibility + Accumulator → use the modulo operator % to find the divisors and add them to a running sum.
  
Brute force
Check every number from 1 to n-1. If a number divides n without leaving a remainder, add it to sum.

Time: O(n) | Space: O(1)
  
Optimal approach
1. Initialize sum = 0 to store the sum of proper divisors.
2. Get an integer input n from the user.
3. Run a for loop from i = 1 to i < n.
4. Inside the loop:
   - Check whether n % i == 0.
   - If true, i is a divisor of n.
   - Add that divisor to sum using sum = sum + i.
5. After the loop, compare sum with n.
6. If sum == n && n > 0, print "Perfect Number".
7. Otherwise, print "Not a Perfect Number".
  
Code
#include<stdio.h>

int main()
{
    int n, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 1; i < n; i++) {
        if(n % i == 0) {
            sum = sum + i;
        }
    }

    if(sum == n && n > 0)
        printf("Perfect Number");
    else
        printf("Not a Perfect Number");

    return 0;
}

Complexity
- Time: O(n) – The loop checks every integer from 1 to n-1.
- Space: O(1) – Only a fixed number of integer variables are used.
Dry run: n = 6
Initially:
- n = 6
- sum = 0
Iteration	i	n % i	Divisor?	sum
1	1	0	Yes	1
2	2	0	Yes	3
3	3	0	Yes	6
4	4	2	No	6
5	5	1	No	6
The loop terminates when i = 6 because the condition i < n becomes false.

Comparison:

sum == n && n > 0

6 == 6 && 6 > 0 → TRUE

Final output:
Enter a number: 6
Perfect Number

Edge cases
- Zero: 0 → Not a Perfect Number.
- Negative number: -6 → Not a Perfect Number.
- Perfect number: 6 → Perfect Number.
- Perfect number: 28 → Perfect Number.
- Non-perfect number: 12 → Not a Perfect Number.
- Prime number: 7 → Not a Perfect Number.
  
Mistakes and takeaway
- Mistake: Using i <= n instead of i < n. A perfect number is calculated using proper divisors, so the number itself must be excluded.
- Takeaway: A divisor divides a number without leaving a remainder (n % i == 0). Add all proper divisors and compare their sum with the original number.
  
Revise on:
27-12-2026
