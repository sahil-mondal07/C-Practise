/*Question 26
Study and implement the Dutch national flag algorithm.*/

#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter only 0, 1 and 2: ");

    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int low = 0;
    int mid = 0;
    int high = n - 1;

    while(mid <= high)
    {
        if(arr[mid] == 0)
        {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;

            low++;
            mid++;
        }

        else if(arr[mid] == 1)
        {
            mid++;
        }

        else if(arr[mid] == 2)
        {
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;

            high--;
        }
        else
        {
            printf("Invalid input\n");
            return 0;
        }
    }

    printf("Sorted array: ");

    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
