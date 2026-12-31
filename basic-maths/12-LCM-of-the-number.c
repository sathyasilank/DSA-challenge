
LCM of Two Numbers
Difficulty: Easy
  
Pattern: Basic Maths / Euclidean Algorithm
Day: —  

Link: Not a specific LeetCode problem.

Status: Solved
1. Problem (In My Words)
Given two integers a and b, find their Least Common Multiple (LCM).

The LCM is the smallest positive number that is divisible by both numbers.

Example:
- Input: a = 12, b = 18
- Multiples of 12: 12, 24, 36, 48...
- Multiples of 18: 18, 36, 54...
- Output: 36
2. Pattern Clue
When a problem asks for the LCM of two numbers, use the relationship between GCD and LCM. 
  
3. Approach
Instead of finding multiples one by one, calculate the GCD first using the Euclidean Algorithm.

Then use:

LCM = (a / GCD) × b

Dividing before multiplying helps reduce the chance of integer overflow.
  
4. Code (C)
Your implementation:
#include <stdio.h>

int gcd(int a, int b);

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a == 0 || b == 0) {
        printf("LCM = 0");
    }
    else {
        int result = (a / gcd(a, b)) * b;

        if(result < 0)
            result = -result;

        printf("LCM = %d", result);
    }

    return 0;
}

int gcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

5. Dry Run
Input:
a = 12
b = 18

Step 1: Calculate GCD
Iteration	a	b	a % b
1	12	18	12
2	18	12	6
3	12	6	0
When b == 0, the loop stops.

Therefore, GCD = 6.
Step 2: Calculate LCM
result = (a / gcd(a, b)) * b;
result = (12 / 6) * 18;
result = 2 * 18;
result = 36;

Output:
LCM = 36

6. Complexity Analysis
Complexity	Value	Reason
Time	O(log(min(a, b)))	Euclidean Algorithm
Space	O(1)	Only a few variables are used

7. Edge Cases
Input	Output
12, 18	36
5, 10	10
7, 9	63
0, 10	0
0, 0	0
-4, 6	12
Important: Your current implementation has a limitation: gcd() can return a negative value for some negative inputs, and negating INT_MIN causes overflow. Also, the multiplication can overflow for sufficiently large inputs. For ordinary positive inputs within the int range, your approach works correctly.
  
8. Mistakes and Takeaway
- GCD means Greatest Common Divisor.
- LCM means Least Common Multiple.
- Euclidean Algorithm efficiently calculates GCD.
- Always calculate GCD before calculating LCM.
- Divide before multiplying to reduce overflow risk.
  
Revise on:
31-12-2026
