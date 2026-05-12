#include <stdio.h>

// Structure for Name
struct Name {
    char firstName[30];
    char secondName[30];
    char thirdName[30];
};

// Structure for Address
struct Address {
    char village[50];
    char upazila[50];
    char zilla[50];
    char division[50];
};

// Structure for Student
struct Student {
    struct Name name;
    int roll;
    float cgpa;
    struct Address address;
};

int main() {
    struct Student s;

    // Input for name
    printf("Enter first name: ");
    scanf("%s", s.name.firstName);

    printf("Enter second name: ");
    scanf("%s", s.name.secondName);

    printf("Enter third name: ");
    scanf("%s", s.name.thirdName);

    // Input for roll and cgpa
    printf("Enter roll: ");
    scanf("%d", &s.roll);

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    // Input for address
    printf("Enter village: ");
    scanf("%s", s.address.village);

    printf("Enter upazila: ");
    scanf("%s", s.address.upazila);

    printf("Enter zilla: ");
    scanf("%s", s.address.zilla);

    printf("Enter division: ");
    scanf("%s", s.address.division);

    // Display the data
    printf("\n--- Student Information ---\n");
    printf("Name: %s %s %s\n", s.name.firstName, s.name.secondName, s.name.thirdName);
    printf("Roll: %d\n", s.roll);
    printf("CGPA: %.2f\n", s.cgpa);
    printf("Address: %s, %s, %s, %s\n", s.address.village, s.address.upazila, s.address.zilla, s.address.division);

    return 0;
}
