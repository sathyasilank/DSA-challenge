
Reverse a Number
Difficulty: Easy | Pattern: Basic Maths / Number Manipulation | Day: 1
  
Problem (in my words)
Given an integer n, reverse its digits and print the reversed number.
  
Pattern clue
Modulo + Integer division → extract the last digit using % 10 and construct the reversed number by multiplying the current reverse by 10.
  
Brute force
Convert the integer into a string, reverse the string, and convert it back into an integer.

Time: O(d) | Space: O(d)
  
Optimal approach
1. Initialize rev = 0 to store the reversed number.
2. Get an integer input n.
3. Run a while loop until n becomes 0.
4. Inside the loop:
   - Extract the last digit using rem = n % 10.
   - Multiply rev by 10 and add the extracted digit: rev = (rev * 10) + rem.
   - Remove the last digit from the original number using n = n / 10.
5. Repeat until all digits are processed.
6. Print the reversed number.
  
Code
#include<stdio.h>

int main()
{
    int n, rem, rev = 0;

    printf("enter the number :");
    scanf("%d", &n);

    while(n != 0)
    {
        rem = n % 10;
        rev = (rev * 10) + rem;
        n = n / 10;
    }

    printf("%d is the reverse", rev);

    return 0;
}

Complexity
- Time: O(log₁₀ N) – The loop executes once for every digit in the number.
- Space: O(1) – Only three integer variables (n, rem, and rev) are used.
  
Dry run: 1234
Iteration	n	rem = n % 10	rev = (rev * 10) + rem	n = n / 10
1	1234	4	4	123
2	123	3	43	12
3	12	2	432	1
4	1	1	4321	0
Final output:
enter the number :1234
4321 is the reverse

Edge cases
- Single digit: 7 → 7.
- Zero: 0 → 0.
- Trailing zeros: 1200 → 21.
- Negative number: -123 → -321 (works with C's integer remainder and division rules).
  
Mistakes and takeaway
- Mistake: Forgetting to multiply rev by 10 before adding the extracted digit.
- Takeaway: % 10 extracts the last digit, / 10 removes the last digit, and rev * 10 + rem builds the reversed number.
Note: This basic implementation does not check for integer overflow when reversing very large numbers.
Revise on:
27-12-2026
