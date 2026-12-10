#include <stdio.h>

int main()
{
    int scores[11];
    int highest;
    int player = 0;

    printf("Enter 11 player scores:\n");

    for (int i = 0; i < 11; i++)
    {
        scanf("%d", &scores[i]);
    }

    highest = scores[0];

    for (int i = 1; i < 11; i++)
    {
        if (scores[i] > highest)
        {
            highest = scores[i];
            player = i;
        }
    }

    printf("Highest score: %d by player %d\n",
           highest, player + 1);

    return 0;
}
