Check Whether a Number is Palindrome

Difficulty: Easy | Pattern: Basic Maths / Number Manipulation | Day: 1
  
Problem (in my words)
Given an integer n, check whether it reads the same forward and backward. If the original number and its reversed number are equal, it is a palindrome.

Example: 121 → Reverse is 121 → Palindrome.

Pattern clue
Number reversal + Comparison → reverse the number using % 10 and / 10, then compare it with the original number.

Brute force
Convert the number into a string and compare it with its reversed string. If both are equal, the number is a palindrome.

Time: O(d) | Space: O(d)
  
Optimal approach
1. Initialize rev = 0 to store the reversed number.
2. Get an integer input n from the user.
3. Store the original number in another variable org = n because the original value will be modified during reversal.
4. Run a while loop until n becomes 0.
5. Inside the loop:
   - Extract the last digit using rem = n % 10.
   - Construct the reversed number using rev = (rev * 10) + rem.
   - Remove the last digit using n = n / 10.
6. After the loop, compare org with rev.
7. If both are equal, print that the number is a palindrome. Otherwise, print that it is not a palindrome.
  
Code
#include<stdio.h>

int main()
{
    int n, rem, rev = 0, org;

    printf("enter the number:");
    scanf("%d", &n);

    org = n;

    while(n != 0)
    {
        rem = n % 10;
        rev = (rev * 10) + rem;
        n = n / 10;
    }

    if (org == rev)
        printf("the number is palindrome");
    else
        printf("the number is not a palindrome");

    return 0;
}

Complexity
- Time: O(log₁₀ N) – The loop executes once for every digit in the number.
- Space: O(1) – Only a fixed number of integer variables are used.
  
Dry run: n = 121
Initially:
- n = 121
- org = 121
- rev = 0
Iteration	n	rem = n % 10	rev = (rev * 10) + rem	n = n / 10
1	121	1	1	12
2	12	2	12	1
3	1	1	121	0
Now the loop terminates.

Comparison:

org == rev

121 == 121 → TRUE

Final output:
enter the number:121
the number is palindrome

Edge cases
- Zero: 0 → Palindrome.
- Single digit: 7 → Palindrome.
- Palindrome number: 1221 → Palindrome.
- Non-palindrome number: 1234 → Not a palindrome.
- Number ending in zero: 120 → Not a palindrome.
  
Mistakes and takeaway
- Mistake: Not storing the original number before reversing it. Since n gets modified inside the loop, we need org = n for comparison.
- Takeaway: A palindrome number remains the same after reversing its digits. Store the original number, reverse it, and compare both values.
Note: Your implementation does not check for integer overflow during reversal. It also treats negative numbers as non-palindromes.
  
Revise on:
27-12-2026
