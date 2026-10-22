/*Daily Question 22
Write a program to shift all zero at end in an array
1. Write normal code
2. Identify and understand best optimal code
3. Complexity analysis of both 1 and 2*/

#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], temp[n];

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int k = 0;

    // Copy non-zero elements
    for(int i = 0; i < n; i++)
    {
        if(arr[i] != 0)
        {
            temp[k] = arr[i];
            k++;
        }
    }

    // Fill remaining positions with zeros
    while(k < n)
    {
        temp[k] = 0;
        k++;
    }

    printf("Result: ");
    for(int i = 0; i < n; i++)
        printf("%d ", temp[i]);

    return 0;
}