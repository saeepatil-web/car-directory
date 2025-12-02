#include <stdio.h>
#include <string.h>

struct Directory {
    char name[50];
    char plate[20];
    char area[50];
};

int main() {
    struct Directory dir[5] = {
        {"Rajesh Kumar", "MH12AB1234", "Pune"},
        {"Anita Rao",    "KA03MN9876", "Bengaluru"},
        {"Neha Singh",   "DL8CAR4321", "Delhi"},
        {"Suresh",       "TN07CD5566", "Chennai"},
        {"Varun Joshi",  "MH14XY9999", "Pune"}
    };

    char search[20];
    int found = 0;

    printf("Enter a car plate number to search: ");
    scanf("%s", search);

    for (int i = 0; i < 5; i++) {
        if (strcmp(search, dir[i].plate) == 0) {
            printf("\nRecord Found!\n");
            printf("Owner Name : %s\n", dir[i].name);
            printf("Plate No   : %s\n", dir[i].plate);
            printf("Area       : %s\n", dir[i].area);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nNo record found for plate number: %s\n", search);
    }

    return 0;
}
