#include <stdio.h>

struct Owner{
    int ownerID;
    char ownerName[50];
    char contactNumber[20];
};

struct Vehicle{
    char registrationNumber[20];
    char vehicleModel[50];
    int manufacturingYear;

    struct Owner owner;
};

int main(void){

    struct Vehicle v;
    struct Vehicle *ptr;

    printf("Enter Registration Number: ");
    scanf("%s", v.registrationNumber);

    printf("Enter Vehicle Model: ");
    scanf("%s", v.vehicleModel);

    printf("Enter Manufacturing Year: ");
    scanf("%d", &v.manufacturingYear);

    printf("\nEnter Owner Details:\n");

    printf("Owner ID: ");
    scanf("%d", &v.owner.ownerID);

    printf("Owner Name: ");
    scanf("%s", v.owner.ownerName);

    printf("Contact Number: ");
    scanf("%s", v.owner.contactNumber);

    ptr = &v;

    printf("\n--- Vehicle Registration Details ---\n");

    printf("Registration Number: %s\n", ptr->registrationNumber);
    printf("Vehicle Model: %s\n", ptr->vehicleModel);
    printf("Manufacturing Year: %d\n", ptr->manufacturingYear);

    printf("\n--- Owner Details ---\n");

    printf("Owner ID: %d\n", ptr->owner.ownerID);
    printf("Owner Name: %s\n", ptr->owner.ownerName);
    printf("Contact Number: %s\n", ptr->owner.contactNumber);

    return 0;
}