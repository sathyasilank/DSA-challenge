Count the Number of Digits

Difficulty: Easy | Pattern: Basic Maths / Number Manipulation | Day: 

Problem (in my words)
Count the total number of digits present in a given integer and return or print the count.

Pattern clue
Number manipulation + repeated division → divide the number by 10 to remove its last digit and count each iteration.

Brute force
Convert the integer into a string and count the number of characters (excluding the negative sign).

Time: O(d) | Space: O(d)
Optimal approach

1. Initialize count = 0 to track the number of digits.
2. Take an integer input n.
3. If n == 0, set count = 1 because zero itself contains one digit.
4. Otherwise, run a while loop until n becomes 0.
5. In each iteration:
   - Divide n by 10 to remove its last digit.
   - Increment count by 1.
6. Print the final count.

Code
#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 0)
    {
        count = 1;
    }
    else
    {
        while(n != 0)
        {
            n = n / 10;
            count++;
        }
    }

    printf("Number of digits = %d", count);

    return 0;
}

Complexity
- Time: O(log₁₀ N), where N is the input number. Each iteration removes one digit.
- Space: O(1), only two integer variables are used.
  
Dry run: 12345
Iteration	n (before division)	n = n / 10	count
1	12345	1234	1
2	1234	123	2
3	123	12	3
4	12	1	4
5	1	0	5
Final output: Number of digits = 5
Edge cases
- Zero: 0 → 1 digit.
- Single digit: 7 → 1 digit.
- Negative number: -1234 → 4 digits.
- Large number: 123456789 → 9 digits.
  
Mistakes and takeaway
- Mistake: Forgetting to handle n == 0 separately. The loop would not execute because zero already satisfies n != 0 as false.
- Takeaway: Integer division by 10 removes the last digit. Counting how many times this happens gives the total number of digits.
Revise on:
27-12-2026
