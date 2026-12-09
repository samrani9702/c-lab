#include <stdio.h> #include <string.h> #define MAX_SLOTS 5 #define RATE_PER_HOUR 20 struct Slot {    int occupied;    char vehicle[15]; }; int main() {    struct Slot slots[MAX_SLOTS];    int choice, i, slotNo, hours, fee;    int available = MAX_SLOTS;    char number[15];    for(i = 0; i < MAX_SLOTS; i++)    {        slots[i].occupied = 0;        strcpy(slots[i].vehicle, "-");    }    do    {        printf("\n===== SMART PARKING APP =====\n");        printf("1. Park a vehicle\n");        printf("2. Remove a vehicle\n");        printf("3. View parking status\n");        printf("4. Exit\n");        printf("Enter your choice: ");        scanf("%d", &choice);        switch(choice)        {            case 1:                if(available == 0)                {                    printf("Parking is FULL!\n");                    break;                }                printf("Enter vehicle number: ");                scanf("%s", number);                for(i = 0; i < MAX_SLOTS; i++)                {                    if(slots[i].occupied == 0)                    {                        slots[i].occupied = 1;                        strcpy(slots[i].vehicle, number);                        available--;                        printf("Vehicle %s parked at Slot %d\n", number, i + 1);                        break;                    }                }                break;            case 2:                printf("Enter slot number (1-%d): ", MAX_SLOTS);                scanf("%d", &slotNo);                if(slotNo < 1 || slotNo > MAX_SLOTS || slots[slotNo - 1].occupied == 0) slotNo);        }                {                }                    printf("Invalid slot or slot is already empty!\n");                    break;                printf("Enter hours parked: ");                scanf("%d", &hours);                fee = hours * RATE_PER_HOUR;                printf("Vehicle %s removed from Slot %d\n", slots[slotNo - 1].vehicle,                 printf("Parking fee = Rs. %d\n", fee);                slots[slotNo - 1].occupied = 0;                strcpy(slots[slotNo - 1].vehicle, "-");                available++;                break;            case 3:                printf("\nSlot  Status     Vehicle\n");                for(i = 0; i < MAX_SLOTS; i++)                {                    printf("%-5d %-10s %s\n", i + 1,                           slots[i].occupied ? "Occupied" : "Free",                           slots[i].vehicle);                }                printf("Available slots: %d\n", available);                break;            case 4:       #include <stdio.h>
#include <string.h>
#define MAX_SLOTS 5
#define RATE_PER_HOUR 20
struct Slot
{
int occupied;
char vehicle[15];
};
int main()
{
struct Slot slots[MAX_SLOTS];
int choice, i, slotNo, hours, fee;
int available = MAX_SLOTS;
char number[15];
for(i = 0; i < MAX_SLOTS; i++)
{
slots[i].occupied = 0;
strcpy(slots[i].vehicle, "-");
}
do
{
printf("\n===== SMART PARKING APP =====\n");
printf("1. Park a vehicle\n");
printf("2. Remove a vehicle\n");
printf("3. View parking status\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
if(available == 0)
{
printf("Parking is FULL!\n");
break;
}
printf("Enter vehicle number: ");
scanf("%s", number);
for(i = 0; i < MAX_SLOTS; i++)
{
if(slots[i].occupied == 0)
{
slots[i].occupied = 1;
strcpy(slots[i].vehicle, number);
available--;
printf("Vehicle %s parked at Slot %d\n", number, i + 1);
break;
}
}
break;
case 2:
printf("Enter slot number (1-%d): ", MAX_SLOTS);
scanf("%d", &slotNo);
if(slotNo < 1 || slotNo > MAX_SLOTS || slots[slotNo - 1].occupied ==
0)
{
printf("Invalid slot or slot is already empty!\n");
break;
}
printf("Enter hours parked: ");
scanf("%d", &hours);
fee = hours * RATE_PER_HOUR;
printf("Vehicle %s removed from Slot %d\n", slots[slotNo - 1].vehicle,
slotNo);
printf("Parking fee = Rs. %d\n", fee);
slots[slotNo - 1].occupied = 0;
strcpy(slots[slotNo - 1].vehicle, "-");
available++;
break;
case 3:
printf("\nSlot Status Vehicle\n");
for(i = 0; i < MAX_SLOTS; i++)
{
printf("%-5d %-10s %s\n", i + 1,
slots[i].occupied ? "Occupied" : "Free",
slots[i].vehicle);
}
printf("Available slots: %d\n", available);
break;
case 4:
printf("Thank you for using Smart Parking App!\n");
break;
default:
printf("Invalid choice! Try again.\n");
}
} while(choice != 4);
return 0;
}
