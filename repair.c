#include <stdio.h>
#include <string.h>
#include "shop.h"

void registerRepair(void) {
    if (repairCount >= MAX_REPAIRS) {
        printf("Repair request storage is full.\n");
        return;
    }
    Repair *r = &repairs[repairCount];
    r->repairId = nextRepairId++;
    printf("\n--- REGISTER REPAIR REQUEST ---\n");
    readText("Enter customer name: ", r->customerName, sizeof(r->customerName));
    readText("Enter mobile model: ", r->phoneModel, sizeof(r->phoneModel));
    readText("Describe the problem: ", r->problem, sizeof(r->problem));
    strcpy(r->status, "Pending");
    repairCount++;
    printf("Repair request registered! Repair ID: %d\n", r->repairId);
}

void viewRepairRequests(void) {
    if (repairCount == 0) {
        printf("No repair requests found.\n");
        return;
    }
    for (int i = 0; i < repairCount; i++) {
        printf("\nRepair ID : %d\nCustomer  : %s\nMobile    : %s\nProblem   : %s\nStatus    : %s\n",
               repairs[i].repairId, repairs[i].customerName,
               repairs[i].phoneModel, repairs[i].problem, repairs[i].status);
    }
}

void updateRepairStatus(void) {
    int id = readInt("Enter Repair ID: ");
    for (int i = 0; i < repairCount; i++) {
        if (repairs[i].repairId == id) {
            int choice;
            printf("1. Pending\n2. In Progress\n3. Completed\n");
            choice = readInt("Choose new status: ");
            switch (choice) {
                case 1: strcpy(repairs[i].status, "Pending"); break;
                case 2: strcpy(repairs[i].status, "In Progress"); break;
                case 3: strcpy(repairs[i].status, "Completed"); break;
                default: printf("Invalid status choice.\n"); return;
            }
            printf("Repair status updated successfully!\n");
            return;
        }
    }
    printf("Repair ID not found.\n");
}
