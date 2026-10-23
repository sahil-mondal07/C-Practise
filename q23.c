/*Question 23
Implementation of bucket sort algorithm*/

#include <stdio.h>

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements (0 to 99): ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(arr[i] < 0 || arr[i] > 99)
        {
            printf("Enter values between 0 and 99 only\n");
            return 0;
        }
    }

    int bucket[10][1000];
    int count[10] = {0};

    // Distribute elements into buckets
    for(int i = 0; i < n; i++)
    {
        int index = arr[i] / 10;

        bucket[index][count[index]] = arr[i];
        count[index]++;
    }

    // Sort each bucket using insertion sort
    for(int i = 0; i < 10; i++)
    {
        for(int j = 1; j < count[i]; j++)
        {
            int key = bucket[i][j];
            int k = j - 1;

            while(k >= 0 && bucket[i][k] > key)
            {
                bucket[i][k+1] = bucket[i][k];
                k--;
            }

            bucket[i][k+1] = key;
        }
    }

    // Combine all buckets
    printf("Sorted array: ");

    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < count[i]; j++)
        {
            printf("%d ", bucket[i][j]);
        }
    }

    return 0;
}