#include <stdio.h>

int main()
{

    char *items[] = {
        "Pork BBQ Tenga",
        "Atay",
        "Isaw",
        "Balunan",
        "Dugo",
        "2pc BBQ w/ Rice",
        "3pc BBQ w/ Rice",
        "Liempo w/ Rice",
        "Quarter Leg w/ Rice",
        "Pecho Wings w/ Rice",
        "Sizzling Pork Sisig",
        "Sizzling Sisig BBQ w/ 2 Rice"};

    float prices[] = {25, 20, 20, 20, 15, 70, 85, 110, 105, 130, 95, 120};
    int totalItems = 12, choice, quantity, menu, option;
    float total = 0, payment, balance;
    char again = 'y';

    printf("============================================\n");
    printf("                   EATERY\n");
    printf("============================================\n");
    printf("                  WELCOME\n");
    printf("        What would you like to order?\n");
    printf("============================================\n");
    printf("1. Start Ordering\n");
    printf("2. Best Sellers\n");
    printf("3. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &menu);
    if (menu == 1)
    {
        printf("============================================\n");
        printf("                Here is the menu: \n");
        printf("============================================\n");
    }
    else if (menu == 2)
    {
        printf("============================================\n");
        printf("            Best Sellers!!: \n");
        printf("============================================\n");
        printf(
            "   Liempo w/ rice\n"
            "   2pc BBQ w/ Rice\n"
            "   Sizzling Sisig BBQ w/ 2 Rice\n"
            "   Pork BBQ Tenga\n"
            "   Quarter Leg w/ Rice\n");
        printf("1. Start Ordering\n");
        printf("2. Exit\n");
        printf("Enter your option: ");
        scanf("%d", &option);
        if (option == 1)
        {
            printf("\n");
        }
        else
        {
            printf("Exiting...\n");
            return 0;
        }
        printf("============================================\n");
    }
    else if (menu == 3)
    {
        printf("============================================\n");
        printf("            Thank you!\n");
        printf("============================================\n");
        return 0;
    }
    else
    {
        printf("Invalid Choice! Exiting...\n");
        return 0;
    }

    for (int i = 0; i < totalItems; i++)
    {
        printf("%2d. %-30s P%.2f\n", i + 1, items[i], prices[i]);
    }
    printf("============================================\n");

    while (again == 'y' || again == 'Y')
    {
        printf("Enter item number (1-12): ");

        if (scanf("%d", &choice) != 1 || choice < 1 || choice > totalItems)
        {
            printf("Invalid choice!!\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        printf("Selected [%s] \nEnter quantity: ", items[choice - 1]);

        if (scanf("%d", &quantity) != 1 || quantity < 1)
        {
            printf("Invalid Quantity!!\n");
            while (getchar() != '\n')
                ;
            continue;
        }
        
        float subTotal = prices[choice - 1] * quantity;
        total += subTotal;
        printf("============================================\n");
        printf("Added: P%.2f Current total: P%.2f \n", subTotal, total);
        printf("============================================\n");

        printf("Do you want to order again? (y/n): ");
        scanf(" %c", &again);
        printf("--------------------------------------------\n");
    }
    printf("\n");
    printf("============================================\n");
    printf("            BILLING SYSTEM\n");
    printf("============================================\n");
    printf("TOTAL BILL: %.2f\n", total);
    balance = total;

    while (balance > 0)
    {
        printf("[PAYMENT] Enter amount: ");
        scanf("%f", &payment);
        if (payment >= balance)
        {
            printf("CHANGE: P%.2f\n", payment - balance);
            printf("Thank you, come again!\n");
            balance = 0;
        }
        else
        {
            balance -= payment;
            printf("Not enough\n");
            printf("Balance: P%.2f\n", balance);
        }
    }
    return 0;
}