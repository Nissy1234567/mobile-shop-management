#ifndef SHOP_H
#define SHOP_H

#define MAX_MOBILES 100
#define MAX_REPAIRS 100

typedef struct {
    int id;
    char brand[40];
    char model[40];
    float price;
    int stock;
} Mobile;

typedef struct {
    int repairId;
    char customerName[50];
    char phoneModel[50];
    char problem[100];
    char status[30];
} Repair;

extern Mobile mobiles[MAX_MOBILES];
extern Repair repairs[MAX_REPAIRS];
extern int mobileCount, repairCount, nextMobileId, nextRepairId;

void readText(const char *message, char text[], int size);
int readInt(const char *message);
float readFloat(const char *message);

void addMobile(void);
void displayMobiles(void);
void sellMobile(void);
void searchByBrand(void);
void searchByBudget(void);
void registerRepair(void);
void viewRepairRequests(void);
void updateRepairStatus(void);

#endif
