#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

float addMoney(float current_balance, float amount)
{
    return current_balance + amount;
}
void display1()
{
	printf("This program calculate the balance based on the purchases.\n");
}

int main()
{
    float current_balance = 0;
	float amount;
	int choice;
    int purchase = 1;
    int num_purchase = 0;

    /*
        do
    {
        printf("Please enter your balance: $");
        scanf("%f", &current_balance);
        if (current_balance <= 0)
        {
            printf("Please enter your balance in positive to purchase your needs\n");
        }

    } while (current_balance <= 0);
    */

    printf("Please enter your balance: $");
    scanf("%f", &current_balance);
    if (current_balance > 0)
    {
        while (purchase==1)
        {
            printf("\nWhat would you like to buy?\n");
            printf("Menu\n");
            printf("1. Bag $52.1\n");
            printf("2. Shoes $22.1\n");
            printf("3. T-shirt $25.00\n");
            printf("4. Tie $27.01\n");
            printf("5. Gloves $24.2\n");
            printf("6. Hat $26.2\n");
            printf("7. Jacket $55.1\n");
            printf("8. Help\n");
            printf("Enter here >>> ");
            scanf("%d", &choice);

            switch (choice)
            {
            case 1:
                current_balance -= 52.1;
                break;
            case 2:
                current_balance -= 22.1;
                break;
            case 3:
                current_balance -= 25.0;
                break;
            case 4:
                current_balance -= 27.01;
                break;
            case 5:
                current_balance -= 24.2;
                break;
            case 6:
                current_balance -= 26.2;
                break;
            case 7:
                current_balance -= 55.1;
                break;
            case 8:
                display1();
                break;
            default:
                printf("Invalid option.\n");
            }

            if (choice >= 1 && choice <= 7)
            {
                num_purchase++;
                printf("The current balance is $%.6f\n", current_balance);

                if (current_balance < 0)
                {
                    printf("Insufficient funds\n\n");
                    printf("Would you like to add money? (1 for Yes and 0 for No) >>> ");
                    int add_money;
                    scanf("%d", &add_money);
                    while (add_money == 1)
                    {
                        printf("Enter the amount you want to add: $");
                        scanf("%f", &amount);
                        current_balance = addMoney(current_balance, amount);
                        printf("The current balance is $%.6f\n", current_balance);
                        printf("Would you like to add more money? (1 for Yes and 0 for No) >>>");
                        scanf("%d", &add_money);
                    }
                    if (add_money != 1)
                    {
                        printf("The balance is $%.6f\n", current_balance);
                        printf("Insufficient funds\n\n\n");
                        printf("Insufficient funds\n");
                        purchase = 0;
                    }
                }

                if (current_balance >= 0)
                {
                    printf("Would you like to keep purchasing? (1 for Yes and 0 for No) >>> ");
                    scanf("%d", &purchase);
                }
            }
        }
        printf("\nYou bought %d items, and your balance is $%.6f\n", num_purchase, current_balance);
        printf("Goodbye.\n");
        return 0;
    }
    else
    {
        printf("\nYou bought %d items, and your balance is $%.6f\n\n", num_purchase, current_balance);
        printf("\nGoodbye.\n");
        return 0;
    }

}