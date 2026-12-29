
Check Whether a Number is Prime
Difficulty: Easy | Pattern: Basic Maths / Divisibility | Day: 1
  
Problem (in my words)
Given an integer n, check whether it is a prime number.

A prime number is a number greater than 1 that has exactly two factors: 1 and itself.

Example: 7 has two factors (1 and 7), so it is a prime number.
  
Pattern clue
Divisibility + Counting → check how many numbers divide n without leaving a remainder. If the total number of divisors is exactly 2, the number is prime.
  
Brute force
Check every integer from 1 to n. If n % i == 0, increment the divisor count.

If the final count is 2, the number is prime.

Time: O(n) | Space: O(1)
Optimal approach
1. Initialize count = 0 to store the number of divisors.
2. Get an integer input n from the user.
3. Run a for loop from i = 1 to i <= n.
4. Inside the loop:
   - Check whether n % i == 0.
   - If true, i is a divisor of n.
   - Increment count by 1.
5. After the loop, check whether count == 2.
6. If true, print "Prime Number".
7. Otherwise, print "Not a Prime Number".
  
Code
#include<stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            count++;
        }
    }

    if(count == 2)
        printf("Prime Number");
    else
        printf("Not a Prime Number");

    return 0;
}
Complexity
- Time: O(n) – The loop checks every integer from 1 to n.
- Space: O(1) – Only two integer variables (n and count) are used.
Dry run: n = 7
Initially:
- n = 7
- count = 0
Iteration	i	n % i	Divisor?	count
1	1	0	Yes	1
2	2	1	No	1
3	3	1	No	1
4	4	3	No	1
5	5	2	No	1
6	6	1	No	1
7	7	0	Yes	2
After the loop terminates:

count == 2 → TRUE

Final output:
Enter a number: 7
Prime Number
Edge cases
- Zero: 0 → Not a Prime Number.
- One: 1 → Not a Prime Number.
- Smallest prime: 2 → Prime Number.
- Even number: 8 → Not a Prime Number.
- Odd prime: 13 → Prime Number.
- Negative number: -7 → Not a Prime Number.
  
Mistakes and takeaway
- Mistake: Forgetting that 1 is not a prime number. A prime number must have exactly two distinct positive factors.
- Takeaway: A prime number has exactly two factors: 1 and itself. Count the divisors and check whether the count is exactly 2.
  
Optimization note: Your current implementation takes O(n) time. An optimized approach checks divisors only up to √n, reducing the time complexity to O(√n).
Revise on:
29-12-2026
