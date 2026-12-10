#include <stdio.h>

int main()
{
    int rainfall[4][9];
    int days[4] = {7, 7, 7, 9};
    int weeklyTotal;
    int total = 0;

    for (int i = 0; i < 4; i++)
    {
        printf("Enter rainfall for week %d:\n", i + 1);

        for (int j = 0; j < days[i]; j++)
        {
            scanf("%d", &rainfall[i][j]);
        }
    }

    for (int i = 0; i < 4; i++)
    {
        weeklyTotal = 0;

        for (int j = 0; j < days[i]; j++)
        {
            weeklyTotal += rainfall[i][j];
        }

        printf("Week %d total: %d mm\n",
               i + 1, weeklyTotal);

        total += weeklyTotal;
    }

    printf("Overall average: %.2f mm\n",
           total / 4.0);

    return 0;
}
