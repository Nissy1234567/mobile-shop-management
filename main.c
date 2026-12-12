#include <stdio.h>
#include "shop.h"

Mobile mobiles[MAX_MOBILES];
Repair repairs[MAX_REPAIRS];
int mobileCount = 0, repairCount = 0;
int nextMobileId = 1, nextRepairId = 1;

int main(void) {
    int choice;
    printf("============================================\n");
    printf("       MOBILE SHOP MANAGEMENT SYSTEM        \n");
    printf("============================================\n");

    do {
        printf("\n--------------- MAIN MENU ----------------\n");
        printf("1. Add Mobile Phone\n");
        printf("2. Display Mobile Stock\n");
        printf("3. Sell Mobile and Generate Bill\n");
        printf("4. Search Mobile by Brand\n");
        printf("5. Search Mobile by Budget\n");
        printf("6. Register Repair Request\n");
        printf("7. View Repair Requests\n");
        printf("8. Update Repair Status\n");
        printf("9. Exit\n");
        choice = readInt("Enter your choice: ");

        switch (choice) {
            case 1: addMobile(); break;
            case 2: displayMobiles(); break;
            case 3: sellMobile(); break;
            case 4: searchByBrand(); break;
            case 5: searchByBudget(); break;
            case 6: registerRepair(); break;
            case 7: viewRepairRequests(); break;
            case 8: updateRepairStatus(); break;
            case 9: printf("Thank you for using Mobile Shop Management System!\n"); break;
            default: printf("Invalid choice. Please select 1 to 9.\n");
        }
    } while (choice != 9);

    return 0;
}
