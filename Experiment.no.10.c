#include <stdio.h>

int main()
{
    int choice, consumerNo, units;
    char name[40];
    float bill;

    do
    {
        printf("\n--- ELECTRICITY BILL CALCULATOR ---\n");
        printf("1. Calculate Electricity Bill\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Consumer Number: ");
                scanf("%d", &consumerNo);

                printf("Enter Consumer Name: ");
                scanf(" %39[^\n]", name);

                printf("Enter Units Consumed: ");
                scanf("%d", &units);

                if(units < 0)
                {
                    printf("Invalid Units Consumed.\n");
                    break;
                }

                if(units <= 100)
                    bill = 0;

                else if(units <= 200)
                    bill = (units - 100) * 1.50;

                else if(units <= 500)
                    bill = (100 * 1.50) +
                           (units - 200) * 3.00;

                else
                    bill = (100 * 1.50) +
                           (300 * 3.00) +
                           (units - 500) * 5.00;

                printf("\n--- ELECTRICITY BILL ---\n");
                printf("Consumer Number: %d\n", consumerNo);
                printf("Consumer Name: %s\n", name);
                printf("Units Consumed: %d\n", units);
                printf("Total Bill: Rs. %.2f\n", bill);
                break;

            case 2:
                printf("Thank you! Exiting...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while(choice != 2);

    return 0;
}
