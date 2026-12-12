
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Mobile {
    int id;
    char brand[30];
    char model[30];
    float price;
    int stock;
};

struct Mobile mobiles[MAX];
int count = 0;

void addMobile() {
    if (count >= MAX) {
        printf("\nShop inventory is full!\n");
        return;
    }

    printf("\nEnter Mobile ID: ");
    scanf("%d", &mobiles[count].id);

    printf("Enter Brand: ");
    scanf("%29s", mobiles[count].brand);

    printf("Enter Model: ");
    scanf("%29s", mobiles[count].model);

    printf("Enter Price: ");
    scanf("%f", &mobiles[count].price);

    printf("Enter Stock: ");
    scanf("%d", &mobiles[count].stock);

    count++;

    printf("\nMobile added successfully!\n");
}

void viewMobiles() {
    if (count == 0) {
        printf("\nNo mobiles available!\n");
        return;
    }

    printf("\n========== MOBILE INVENTORY ==========\n");

    printf("%-8s %-12s %-12s %-12s %-8s\n",
           "ID", "Brand", "Model", "Price", "Stock");

    for (int i = 0; i < count; i++) {
        printf("%-8d %-12s %-12s %-12.2f %-8d\n",
               mobiles[i].id,
               mobiles[i].brand,
               mobiles[i].model,
               mobiles[i].price,
               mobiles[i].stock);
    }
}

void searchMobile() {
    int id, found = 0;

    printf("\nEnter Mobile ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (mobiles[i].id == id) {
            printf("\nMobile Found!\n");
            printf("Brand: %s\n", mobiles[i].brand);
            printf("Model: %s\n", mobiles[i].model);
            printf("Price: %.2f\n", mobiles[i].price);
            printf("Stock: %d\n", mobiles[i].stock);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nMobile not found!\n");
    }
}

void purchaseMobile() {
    int id, quantity, found = 0;

    printf("\nEnter Mobile ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (mobiles[i].id == id) {
            found = 1;

            printf("Enter quantity: ");
            scanf("%d", &quantity);

            if (quantity <= 0) {
                printf("\nInvalid quantity!\n");
            }
            else if (quantity <= mobiles[i].stock) {
                float total = quantity * mobiles[i].price;
                mobiles[i].stock -= quantity;

                printf("\n========== BILL ==========\n");
                printf("Brand: %s\n", mobiles[i].brand);
                printf("Model: %s\n", mobiles[i].model);
                printf("Quantity: %d\n", quantity);
                printf("Total Amount: Rs. %.2f\n", total);
                printf("==========================\n");
                printf("Purchase successful!\n");
            }
            else {
                printf("\nInsufficient stock!\n");
            }

            break;
        }
    }

    if (!found) {
        printf("\nMobile not found!\n");
    }
}

void updateMobile() {
    int id, found = 0;

    printf("\nEnter Mobile ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (mobiles[i].id == id) {
            printf("Enter new price: ");
            scanf("%f", &mobiles[i].price);

            printf("Enter new stock: ");
            scanf("%d", &mobiles[i].stock);

            printf("\nMobile updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nMobile not found!\n");
    }
}

void inventoryValue() {
    float total = 0;

    for (int i = 0; i < count; i++) {
        total += mobiles[i].price * mobiles[i].stock;
    }

    printf("\nTotal Inventory Value: Rs. %.2f\n", total);
}

int main() {
    int choice;

    do {
        printf("\n====================================\n");
        printf("       MOBILE SHOP MANAGEMENT\n");
        printf("====================================\n");
        printf("1. Add New Mobile\n");
        printf("2. View All Mobiles\n");
        printf("3. Search Mobile\n");
        printf("4. Purchase Mobile\n");
        printf("5. Update Mobile Details\n");
        printf("6. View Inventory Value\n");
        printf("7. Exit\n");
        printf("====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addMobile();
                break;

            case 2:
                viewMobiles();
                break;

            case 3:
                searchMobile();
                break;

            case 4:
                purchaseMobile();
                break;

            case 5:
                updateMobile();
                break;

            case 6:
                inventoryValue();
                break;

            case 7:
                printf("\nThank you for using Mobile Shop Management!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}
