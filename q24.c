/*Question 24
Given an integer array nums , move all the even integers at the beginning of the array followed by all the odd integers. */

#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int left = 0;
    int right = n - 1;

    while(left < right)
    {
        // Move left until an odd number is found
        while(left < right && arr[left] % 2 == 0)
            left++;

        // Move right until an even number is found
        while(left < right && arr[right] % 2 != 0)
            right--;

        if(left < right)
        {
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;

            left++;
            right--;
        }
    }

    printf("Result: ");

    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}