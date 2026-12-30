#include <stdio.h>

#define RATE_PER_KM     600
#define MINIMUM_FARE    3000
#define LUGGAGE_FEE     1500
#define MIN_DISTANCE    1
#define MAX_DISTANCE    60
#define STAGE_NAME      "Wakiso Central Boda-Boda Stage"
#define RECEIPT_NO      "BB-1301"

int main(void)
{
    int distance, large_luggage;
    int distance_charge, trip_fare, luggage_fee, total_fare;

    /* Startup Banner */
    printf("=========================================\n");
    printf("  BODA-BODA FARE CALCULATOR\n");
    printf("  Client: %s\n", STAGE_NAME);
    printf("  Group 13 | Case 3, Version C\n");
    printf("=========================================\n\n");

    /* Input 1: Distance in km */
    printf("Enter distance in km (%d to %d): ", MIN_DISTANCE, MAX_DISTANCE);
    if (scanf("%d", &distance) != 1 || distance < MIN_DISTANCE || distance > MAX_DISTANCE) {
        printf("Rejected: Distance must be a whole number from %d to %d km.\nNo slip is printed.\n",
               MIN_DISTANCE, MAX_DISTANCE);
        return 1;
    }

    /* Input 2: Large luggage */
    printf("Does the passenger have large luggage? (1 = yes, 0 = no): ");
    if (scanf("%d", &large_luggage) != 1 || (large_luggage != 0 && large_luggage != 1)) {
        printf("Rejected: Large luggage must be 1 or 0. No slip is printed.\n");
        return 1;
    }

    /* Calculations */
    distance_charge = distance * RATE_PER_KM;

    if (distance_charge < MINIMUM_FARE) {
        trip_fare = MINIMUM_FARE;
    } else {
        trip_fare = distance_charge;
    }

    if (large_luggage == 1) {
        luggage_fee = LUGGAGE_FEE;
    } else {
        luggage_fee = 0;
    }

    total_fare = trip_fare + luggage_fee;

    /* Output Payment Slip */
    printf("\n========== BODA-BODA FARE SLIP ==========\n");
    printf("Stage Name:            %s\n", STAGE_NAME);
    printf("Receipt No:            %s\n", RECEIPT_NO);
    printf("Distance:              %d km\n", distance);
    printf("Distance charge:       UGX %d\n", distance_charge);
    printf("Trip fare (after min): UGX %d\n", trip_fare);
    printf("Luggage fee:           UGX %d\n", luggage_fee);
    printf("-----------------------------------------\n");
    printf("TOTAL FARE:            UGX %d\n", total_fare);
    printf("=========================================\n");

    return 0;
}


