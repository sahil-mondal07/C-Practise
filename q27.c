/*Question 27
A mall has a 2D parking layout (rows and columns). Some spots are empty (0), and some are occupied (1). You need to write a system that automatically finds the first available spot for an arriving car and parks it.*/


#include <stdio.h>

int main()
{
    int r, c;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    int parking[r][c];

    printf("Enter parking layout (0 = empty, 1 = occupied):\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &parking[i][j]);
        }
    }

    int found = 0;

    // Search for first empty parking spot
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(parking[i][j] == 0)
            {
                printf("Parking spot found!\n");

                printf("Row: %d\n", i);
                printf("Column: %d\n", j);

                // Park the car
                parking[i][j] = 1;

                found = 1;
                break;
            }
        }

        if(found == 1)
            break;
    }

    if(found == 0)
    {
        printf("Parking full! No available spot.\n");
    }

    printf("\nUpdated parking layout:\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            printf("%d ", parking[i][j]);
        }

        printf("\n");
    }

    return 0;
}