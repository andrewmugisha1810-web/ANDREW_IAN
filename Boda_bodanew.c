#include <stdio.h>
int main()
{
    int zone, express;
    float weight;

    int weight_charge, zone_charge, express_fee, total_fare;
    printf("BODA-BODA FARE CALCULATOR\n");

    printf("Enter parcel weight in kg:");
    scanf("%f", &weight);

    printf("Enter destination zone (1, 2 or 3):");
    scanf("%d", &zone);
    printf("Express delivery? (1=Yes, 0 = No):");
    scanf("%d", &express);

    if (weight < 1 || weight > 30)
    {
        printf("Invalid weight! weight must be between 1 and 30 kg.\n");
        return 0;
    }
    if (weight <= 5)
    {
        weight_charge = 3000;
    }
    else if (weight <= 15)
    {
        weight_charge = 5000;
    }
    else
    {
        weight_charge = 8000;
    }

    if (zone < 1 || zone > 3)
    {
        printf("invalid destination zone! Enter 1, 2 or 3.\n");
        return 0;
    }
        else if (zone == 1)
        {
            zone_charge =0;
        }
        else if (zone == 2)
        {
            zone_charge = 2000;
        }
        else
        {
            zone_charge = 4000;
        }

    if (express !=0 && express != 1)
    {
        printf("Invalid express choice! Enter 1 for Yes or 0 for No.\n");
        return 0;
    }
    else if (express == 1)
    {
        express_fee = 2500;
    }
     else
     {
         express_fee = 0;
     }
    total_fare = weight_charge + zone_charge + express_fee;
    printf("\n----- BODA-BODA FARE RECEIPT -----\n");
    printf("parcel weight: %.2f kg\n", weight);
    printf("Destination zone: %d\n", zone);
    printf("Weight charge: UGX %d\n",weight_charge);
    printf("zone charge: UGX %d\n", zone_charge);
    printf("Express fee: UGX %d\n", express_fee);
    printf("---------------------------------\n");
    printf("TOTAL FARE: UGX%d\n", total_fare);


 return 0;
}
