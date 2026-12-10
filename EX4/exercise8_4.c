#include <stdio.h>

void findTemperature(int temp[], int size)
{
    int hottest = 0;
    int coldest = 0;

    for (int i = 1; i < size; i++)
    {
        if (temp[i] > temp[hottest])
        {
            hottest = i;
        }

        if (temp[i] < temp[coldest])
        {
            coldest = i;
        }
    }

    printf("Hottest day: Day %d with %d degrees.\n",
           hottest + 1, temp[hottest]);

    printf("Coldest day: Day %d with %d degrees.\n",
           coldest + 1, temp[coldest]);
}

int main()
{
    int temp[7];

    printf("Enter temperatures for 7 days:\n");

    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &temp[i]);
    }

    findTemperature(temp, 7);

    return 0;
}
