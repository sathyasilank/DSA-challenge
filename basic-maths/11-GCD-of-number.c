GCD of Two Numbers
Difficulty: Easy
  
Pattern: Basic Maths – Euclidean Algorithm

1. Problem (In My Words)
Given two integers a and b, find their Greatest Common Divisor (GCD).

GCD is the largest positive integer that divides both numbers without leaving a remainder.

Example:
- Input: a = 12, b = 18
- Factors of 12: 1, 2, 3, 4, 6, 12
- Factors of 18: 1, 2, 3, 6, 9, 18
- Common factors: 1, 2, 3, 6
- Output: 6
  
2. Pattern Clue
Euclidean Algorithm

The key mathematical property is:
\[
GCD(a,b) = GCD(b,a \% b)
\]
We repeatedly replace the larger problem with a smaller one until the second number becomes zero.

When b == 0, the remaining value of a is the GCD.

3. Brute Force Approach
1. Find the smaller number between a and b.
2. Start checking divisibility from that number down to 1.
3. The first number that divides both a and b is the GCD.
Time Complexity: O(min(a, b))
Space Complexity: O(1)
  
4. Optimal Approach – Euclidean Algorithm
Instead of checking every possible divisor, use the remainder operation.
1. Calculate a % b.
2. Store the remainder in rem.
3. Assign b to a.
4. Assign rem to b.
5. Repeat until b becomes zero.
6. Return a.
  
5. Code (C)
#include <stdio.h>

int gcd(int a, int b);

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("GCD = %d", gcd(a, b));

    return 0;
}

int gcd(int a, int b) {
    while(b != 0) {
        int rem = a % b;

        a = b;
        b = rem;
    }

    return a;
}

6. Dry Run
Input:
a = 48
b = 18

Iteration	a	b	rem = a % b
1	48	18	12
2	18	12	6
3	12	6	0
When b == 0, the while loop terminates.

Therefore:
GCD = 6

Understanding the Variable Updates
Consider:
int rem = a % b;

a = b;
b = rem;

For the first iteration:
- rem = 48 % 18 = 12
- a = 18
- b = 12
The next iteration works with 18 and 12.

This process continues until the remainder becomes zero.
7. Complexity Analysis
Complexity	Value	Explanation
Time	O(log(min(a, b)))	Each iteration reduces the numbers significantly.
Space	O(1)	Only three variables are used.
  
8. Edge Cases
Input (a, b)	Output
12, 18	6
48, 18	6
7, 13	1
10, 10	10
15, 0	15
0, 18	18
Note: Your implementation works for non-negative inputs. For negative inputs, normalize the signs before calculating the GCD. Also, gcd(0, 0) is conventionally defined as 0.
  
9. Mistakes and Takeaways
- GCD can be calculated efficiently using the Euclidean Algorithm.
- a % b gives the remainder after division.
- The values must be updated in the correct order.
- The loop terminates when b == 0.
- The final value of a is the GCD.
- No additional array or data structure is required.
  
10. Revise On
30-12-2026
