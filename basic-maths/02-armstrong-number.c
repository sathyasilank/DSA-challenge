Check Whether a Number is Armstrong
Difficulty: Easy | Pattern: Basic Maths / Number Manipulation | Day: 1
  
Problem (in my words)
Given an integer n, check whether it is an Armstrong number.

An Armstrong number is a number whose sum of the cubes of its individual digits is equal to the original number (for a three-digit number).

Example:
153 = 1³ + 5³ + 3³ = 1 + 125 + 27 = 153

Therefore, 153 is an Armstrong number.
  
Pattern clue
Digit extraction + Power calculation + Accumulator → extract each digit using % 10, calculate its cube, and add it to the sum.
  
Brute force
Convert the number into a string, extract each digit, calculate its cube, and add the cubes. Finally, compare the sum with the original number.

Time: O(d) | Space: O(d)

Optimal approach
1. Initialize sum = 0 to store the sum of the cubes of the digits.
2. Get an integer input n from the user.
3. Store the original number in org = n because n will be modified.
4. Run a while loop until n becomes 0.
5. Inside the loop:
   - Extract the last digit using rem = n % 10.
   - Calculate the cube of the digit using arm = rem * rem * rem.
   - Add the cube to sum using sum = sum + arm.
   - Remove the last digit using n = n / 10.
6. After the loop, compare sum with org.
7. If both are equal, print that the number is an Armstrong number. Otherwise, print that it is not an Armstrong number.
  
Code
#include<stdio.h>

int main()
{
    int n, sum = 0, rem, arm, org;

    printf("enter the number :");
    scanf("%d", &n);

    org = n;

    while(n != 0) {
        rem = n % 10;
        arm = (rem * rem * rem);
        sum = sum + arm;
        n = n / 10;
    }

    if (sum == org) {
        printf("%d is a armstrong number", org);
    }
    else {
        printf("%d is a not armstrong number", org);
    }

    return 0;
}

Complexity
- Time: O(log₁₀ N) – The loop executes once for every digit in the number.
- Space: O(1) – Only a fixed number of integer variables are used.
Dry run: n = 153
Initially:
- n = 153
- org = 153
- sum = 0
Iteration	n	rem = n % 10	arm = rem³	sum	n = n / 10
1	153	3	27	27	15
2	15	5	125	152	1
3	1	1	1	153	0
Now the loop terminates.

Comparison:

sum == org

153 == 153 → TRUE

Final output:
enter the number :153
153 is a armstrong number

Edge cases
- Zero: 0 → Armstrong number (mathematically).
- Single digit: 5 → Armstrong number.
- Armstrong number: 153 → Armstrong number.
- Armstrong number: 370 → Armstrong number.
- Non-Armstrong number: 123 → Not an Armstrong number.
  
Mistakes and takeaway
- Mistake: Forgetting to store the original number before modifying n.
- Takeaway: Extract each digit, calculate its cube, accumulate the results, and compare the final sum with the original number.
  
Important concept: Your current implementation checks the sum of cubes, so it correctly handles the standard three-digit Armstrong-number problem. A general Armstrong-number program must raise each digit to the total number of digits (for example, 9474 = 9⁴ + 4⁴ + 7⁴ + 4⁴).
Revise on:
DD-MM-YYYY
