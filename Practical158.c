/* Program 158 - Travel Expense Calculator */

#include <stdio.h>

int main()
{
    float distance, avg, fuelPrice, tollCharges;
    float fuelConsumed, fuelCharges, fuelSpendPerLitre;
    float totalMoneySpent;

    printf("Enter distance travelled (km): ");
    scanf("%f", &distance);

    printf("Enter average (km/litre): ");
    scanf("%f", &avg);

    printf("Enter fuel price per litre: ");
    scanf("%f", &fuelPrice);

    printf("Enter toll charges: ");
    scanf("%f", &tollCharges);

    fuelConsumed = distance / avg;

    fuelCharges = fuelConsumed * fuelPrice;

    fuelSpendPerLitre = fuelCharges / fuelConsumed;

    totalMoneySpent = fuelCharges + tollCharges;

    printf("\n----- Travel Details -----\n");
    printf("Fuel consumed        : %.2f litres\n", fuelConsumed);
    printf("Fuel charges         : Rs. %.2f\n", fuelCharges);
    printf("Fuel spend per litre : Rs. %.2f\n", fuelSpendPerLitre);
    printf("Average              : %.2f km/litre\n", avg);
    printf("Toll charges         : Rs. %.2f\n", tollCharges);
    printf("Total money spent    : Rs. %.2f\n", totalMoneySpent);

    return 0;
}
