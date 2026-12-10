#include <stdio.h>

int main()
{
    char names[10][30];
    float prices[10];

    int expensive = 0;
    int cheap = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("Enter product name: ");
        scanf("%29s", names[i]);

        printf("Enter product price: ");
        scanf("%f", &prices[i]);
    }

    for (int i = 1; i < 10; i++)
    {
        if (prices[i] > prices[expensive])
        {
            expensive = i;
        }

        if (prices[i] < prices[cheap])
        {
            cheap = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           names[expensive], prices[expensive]);

    printf("Least expensive product: %s ($%.2f)\n",
           names[cheap], prices[cheap]);

    return 0;
}
