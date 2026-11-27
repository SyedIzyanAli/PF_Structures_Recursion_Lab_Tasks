#include <stdio.h>

struct Patient{
    int patientID;
    char patientName[50];
    int age;
    float consultationFee;
};

int main(void)
{
    struct Patient p;

    printf("Enter Patient ID: ");
    scanf("%d", &p.patientID);

    printf("Enter Patient Name: ");
    scanf("%s", p.patientName);

    printf("Enter Age: ");
    scanf("%d", &p.age);

    printf("Enter Consultation Fee: ");
    scanf("%f", &p.consultationFee);

    printf("\n--- Patient Details ---\n");

    printf("Patient ID: %d\n", p.patientID);
    printf("Patient Name: %s\n", p.patientName);
    printf("Age: %d\n", p.age);
    printf("Consultation Fee: %.2f\n", p.consultationFee);

    return 0;
}