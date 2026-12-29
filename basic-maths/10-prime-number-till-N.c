Count Prime Numbers Up to N
Difficulty: Easy | Pattern: Basic Maths / Prime Numbers / Nested Loops | Day: 1
  
Problem (in my words)
Given an integer N, count the total number of prime numbers from 2 to N (inclusive).

A prime number is a number greater than 1 that has exactly two factors: 1 and itself.

Example: N = 10

Prime numbers: 2, 3, 5, 7

Total count = 4.
  
Pattern clue
Nested loops + Prime checking + Square root optimization → use an outer loop to iterate through numbers and an inner loop to check whether each number is prime.
  
Brute force
For every number from 2 to N, check whether it is divisible by any number from 2 to i-1.

If no divisor is found, the number is prime. Increment the count.

Time: O(N²) | Space: O(1)
  
Optimal approach
1. Initialize count = 0 to store the total number of prime numbers.
2. Get the input N from the user.
3. Use an outer for loop to iterate from i = 2 to i <= N.
4. Initialize flag = 1 for every number. This assumes the current number is prime.
5. Use an inner for loop to check whether the current number has any divisor:
   - Start j = 2.
   - Continue while j * j <= i.
   - Check whether i % j == 0.
6. If a divisor is found:
   - Set flag = 0 because the number is not prime.
   - Use break to stop checking further divisors.
7. After the inner loop, check whether flag == 1.
   - If true, increment count.
8. Finally, print the total number of prime numbers up to N.
Code
#include<stdio.h>

int main()
{
    int n, count = 0, flag;

    printf("Enter N: ");
    scanf("%d", &n);

    for(int i = 2; i <= n; i++) {
        flag = 1;

        for(int j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                flag = 0;
                break;
            }
        }

        if(flag == 1){
            count++;
        }
    }

    printf("Count of prime numbers upto N = %d", count);

    return 0;
}

Complexity
- Time: O(N√N) – The outer loop runs N times, and the inner loop checks divisors up to √i for each number.
- Space: O(1) – Only a fixed number of integer variables are used.
  
Dry run: N = 10
Initially:
- n = 10
- count = 0
i	Divisor checking	flag	Prime?	count
2	No iterations	1	Yes	1
3	No iterations	1	Yes	2
4	4 % 2 == 0	0	No	2
5	No divisor found	1	Yes	3
6	6 % 2 == 0	0	No	3
7	No divisor found	1	Yes	4
8	8 % 2 == 0	0	No	4
9	9 % 3 == 0	0	No	4
10	10 % 2 == 0	0	No	4
Final prime numbers: 2, 3, 5, 7

Final count: 4

Final output:
Enter N: 10
Count of prime numbers upto N = 4

Edge cases
- N = 0 → 0 prime numbers.
- N = 1 → 0 prime numbers.
- N = 2 → 1 prime number.
- N = 3 → 2 prime numbers.
- N = 10 → 4 prime numbers.
- N = 20 → 8 prime numbers.
- N = 100 → 25 prime numbers.
Mistakes and takeaway
- Mistake: Initializing flag = 1 outside the outer loop. Every new number must be assumed prime initially.
- Mistake: Forgetting break after finding a divisor. It unnecessarily checks additional divisors.
- Takeaway: A number only needs to be checked for divisors up to its square root. If no divisor is found, it is prime.
Important concept: Why j * j <= i?
Suppose i = 36.

Factor pairs:
- 1 × 36
- 2 × 18
- 3 × 12
- 4 × 9
- 6 × 6
Once we reach √36 = 6, checking further is unnecessary because the factor pairs start repeating in reverse.

Therefore, checking divisors only up to √i is sufficient.
Revise on:
29-12-2026
