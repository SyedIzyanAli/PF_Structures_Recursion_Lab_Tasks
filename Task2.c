#include <stdio.h>

struct Room{
    int roomNumber;
    char roomType[30];
    int occupants;
    float dailyRent;
};

int main(void){
    struct Room rooms[5];
    int i;
    float totalRent = 0;

    for (i = 0; i < 5; i++){
        printf("\nEnter details of Room %d:\n", i + 1);

        printf("Room Number: ");
        scanf("%d", &rooms[i].roomNumber);

        printf("Room Type: ");
        scanf("%s", rooms[i].roomType);

        printf("Number of Occupants: ");
        scanf("%d", &rooms[i].occupants);

        printf("Daily Rent: ");
        scanf("%f", &rooms[i].dailyRent);

        totalRent = totalRent + rooms[i].dailyRent;
    }

    printf("\n--- Hotel Room Records ---\n");

    for (i = 0; i < 5; i++){
        printf("\nRoom Number: %d\n", rooms[i].roomNumber);
        printf("Room Type: %s\n", rooms[i].roomType);
        printf("Occupants: %d\n", rooms[i].occupants);
        printf("Daily Rent: %.2f\n", rooms[i].dailyRent);
    }

    printf("\nTotal Daily Rent: %.2f\n", totalRent);

    return 0;
}