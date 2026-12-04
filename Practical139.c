/* Vending Machine Simulation */

#include <stdio.h>

int main()
{
    int wallet = 0;
    int water_stock = 10, juice_stock = 10, sandwich_stock = 10;
    int water_price = 5, juice_price = 10, sandwich_price = 15;
    int total_sales = 0, units_sold = 0;
    int successful_purchases = 0, failed_purchases = 0;

    while(1)
    {
        int command;
        scanf("%d", &command);

        if(command == 6)
        {
            printf("TOTAL SALES %d\n", total_sales);
            printf("UNITS SOLD %d\n", units_sold);
            printf("SUCCESSFUL PURCHASES %d\n", successful_purchases);
            printf("FAILED PURCHASES %d\n", failed_purchases);
            break;
        }

        switch(command)
        {
            case 1:
            {
                int amount;
                scanf("%d", &amount);

                if(amount == 10 || amount == 20 || amount == 50 || amount == 100 || amount == 200)
                {
                    wallet += amount;
                    printf("MONEY ADDED\n");
                }
                else
                {
                    printf("INVALID AMOUNT\n");
                }

                break;
            }

            case 2:
            {
                int product_code, quantity;
                scanf("%d%d", &product_code, &quantity);

                if(product_code < 1 || product_code > 3)
                {
                    printf("INVALID PRODUCT\n");
                    failed_purchases++;
                }
                else if(quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                    failed_purchases++;
                }
                else
                {
                    int price = 0;
                    int *current_stock = NULL;

                    switch(product_code)
                    {
                        case 1:
                        {
                            price = water_price;
                            current_stock = &water_stock;
                            break;
                        }

                        case 2:
                        {
                            price = juice_price;
                            current_stock = &juice_stock;
                            break;
                        }

                        case 3:
                        {
                            price = sandwich_price;
                            current_stock = &sandwich_stock;
                            break;
                        }
                    }

                    if(quantity > *current_stock)
                    {
                        printf("INSUFFICIENT STOCK\n");
                        failed_purchases++;
                    }
                    else if(wallet < price * quantity)
                    {
                        printf("INSUFFICIENT BALANCE\n");
                        failed_purchases++;
                    }
                    else
                    {
                        int total_cost = price * quantity;

                        wallet -= total_cost;
                        *current_stock -= quantity;
                        total_sales += total_cost;
                        units_sold += quantity;
                        successful_purchases++;

                        printf("PURCHASE SUCCESS\n");
                    }
                }

                break;
            }

            case 3:
            {
                int product_code, quantity;
                scanf("%d%d", &product_code, &quantity);

                if(product_code < 1 || product_code > 3)
                {
                    printf("INVALID PRODUCT\n");
                }
                else if(quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                }
                else
                {
                    int *current_stock = NULL;

                    switch(product_code)
                    {
                        case 1:
                            current_stock = &water_stock;
                            break;

                        case 2:
                            current_stock = &juice_stock;
                            break;

                        case 3:
                            current_stock = &sandwich_stock;
                            break;
                    }

                    if(*current_stock + quantity > 20)
                    {
                        printf("STOCK LIMIT EXCEEDED\n");
                    }
                    else
                    {
                        *current_stock += quantity;
                        printf("RESTOCK SUCCESS\n");
                    }
                }

                break;
            }

            case 4:
            {
                if(wallet > 0)
                {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                }
                else
                {
                    printf("NO BALANCE\n");
                }

                break;
            }

            case 5:
            {
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n", water_stock, juice_stock, sandwich_stock);
                break;
            }

            default:
            {
                printf("INVALID COMMAND\n");
                break;
            }
        }
    }

    return 0;
}
