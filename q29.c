/*Question 29

Longest Palindromic Substring: Find the longest contiguous palindrome within a string.*/


#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    printf("Enter string: ");
    scanf("%99s", str);

    int n = strlen(str);
    int maxLength = 1;
    int start = 0;

    for(int i = 0; i < n; i++)
    {
        // Odd length palindrome
        int left = i;
        int right = i;

        while(left >= 0 && right < n &&
              str[left] == str[right])
        {
            if(right - left + 1 > maxLength)
            {
                maxLength = right - left + 1;
                start = left;
            }

            left--;
            right++;
        }

        // Even length palindrome
        left = i;
        right = i + 1;

        while(left >= 0 && right < n &&
              str[left] == str[right])
        {
            if(right - left + 1 > maxLength)
            {
                maxLength = right - left + 1;
                start = left;
            }

            left--;
            right++;
        }
    }

    printf("Longest Palindrome: ");
    for(int i = start; i < start + maxLength; i++)
    {
        printf("%c", str[i]);
    }

    printf("\nLength: %d\n", maxLength);

    return 0;
}
