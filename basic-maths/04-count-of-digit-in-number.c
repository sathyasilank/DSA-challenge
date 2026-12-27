\\
1. Approach
  
1. Initialize a variable count = 0 to store the number of digits.
2. Get an integer input from the user.
3. If the number is 0, set count = 1 because zero contains one digit.
4. Otherwise, use a while loop that runs until the number becomes 0.
5. In each iteration:
   - Divide the number by 10 to remove its last digit.
   - Increment count by 1.
6. Finally, print the total number of digits.

  
2. Time Complexity

O(log₁₀ N)
- Every iteration divides the number by 10.
- Therefore, the loop executes once for each digit in the number.
- If the number has d digits, the loop runs d times.

  
3. Space Complexity

O(1)
- Only two integer variables (n and count) are used.
- No additional memory is required.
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

output:
Enter a number: 12345
Number of digits = 5
