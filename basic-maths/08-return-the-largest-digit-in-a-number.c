
Find the Largest Digit in a Number
Difficulty: Easy | Pattern: Basic Maths / Number Manipulation | Day: 1
  
Problem (in my words)
Given an integer n, find the largest digit present in the number and print it.

Example: 58321 → Largest digit is 8.
Pattern clue
Digit extraction + Comparison → extract each digit using % 10 and compare it with the current largest digit.
  
Brute force
Convert the number into a string and iterate through each character. Compare every digit with the current largest digit and update it whenever a larger digit is found.

Time: O(d) | Space: O(d)
Optimal approach
1. Initialize largest = 0 to store the largest digit.
2. Get an integer input n from the user.
3. Run a while loop until n becomes 0.
4. Inside the loop:
   - Extract the last digit using rem = n % 10.
   - Compare rem with largest.
   - If rem > largest, update largest = rem.
   - Remove the last digit using n = n / 10.
5. Repeat until all digits are processed.
6. Print the largest digit.
  
Code
#include<stdio.h>

int main()
{
    int n, rem, largest = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0) {
        rem = n % 10;

        if(rem > largest) {
            largest = rem;
        }

        n = n / 10;
    }

    printf("Largest digit = %d", largest);

    return 0;
}

Complexity
- Time: O(log₁₀ N) – The loop executes once for every digit in the number.
- Space: O(1) – Only three integer variables (n, rem, and largest) are used.
Dry run: n = 58321
Initially:
- n = 58321
- largest = 0
Iteration	n	rem = n % 10	Comparison	largest
1	58321	1	1 > 0	1
2	5832	2	2 > 1	2
3	583	3	3 > 2	3
4	58	8	8 > 3	8
5	5	5	5 > 8 (False)	8
After the fifth iteration, n = 0, so the loop terminates.

Final output:
Enter a number: 58321
Largest digit = 8

Edge cases
- Zero: 0 → 0.
- Single digit: 7 → 7.
- All same digits: 5555 → 5.
- Largest digit at the beginning: 91234 → 9.
- Largest digit at the end: 12349 → 9.
- Negative number: -58321 → 8 (works with this implementation).
  
Mistakes and takeaway
- Mistake: Forgetting to initialize largest before comparing digits.
- Takeaway: Extract each digit using % 10, compare it with the current largest value, and update the largest digit whenever a bigger digit is found.
  
Note: Your code handles positive numbers and zero correctly. For negative numbers, it also works with ordinary negative integers because the extracted remainders are negative, but the initialization largest = 0 ensures the result remains 0. To support negative inputs correctly, extract the absolute value first.
Revise on:
29-12-2026
