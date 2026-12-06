#include <stdio.h>
#define BIN_HEIGHT 100
#define FULL_THRESHOLD 90
#define WARNING_THRESHOLD 75
int main()
{
 float distance;
 float wasteLevel;
 int gasValue;
 int networkStatus;
 printf("SMART WASTE MANAGEMENT SYSTEM\n");
while (1)
 {
 printf("\nEnter distance from sensor (cm): ");
 scanf("%f", &distance);
 printf("Enter gas sensor value: ");
 scanf("%d", &gasValue);
 printf("Enter network status (1=Available, 0=Unavailable): ");
 scanf("%d", &networkStatus);
 // Validate sensor reading
 if (distance < 0 || distance > BIN_HEIGHT)
 {
 printf("\nInvalid Sensor Reading!\n");
 printf("Sensor Fault Recorded.\n");
 continue;
 }
 // Calculate waste filling percentage
 wasteLevel = ((BIN_HEIGHT - distance)
 / BIN_HEIGHT) * 100;
 printf("\nWaste Level: %.2f%%\n", wasteLevel);
 printf("Gas Sensor Value: %d\n", gasValue);
 // Check bin status
 if (wasteLevel >= FULL_THRESHOLD)
 {
 printf("Bin Status: FULL\n");
 printf("ALERT: Garbage Bin is Full!\n");
 }
 else if (wasteLevel >= WARNING_THRESHOLD)
 {
 printf("Bin Status: NEARLY FULL\n");
 printf("Warning: Waste Collection Required.\n");
 }
 else
 {
 printf("Bin Status: NORMAL\n");
 }
 // Check network availability
 if (networkStatus == 1)
 {
 printf("Sending Data to Server...\n");
 printf("Sensor Data Sent Successfully.\n");
 }
 else
 {
 printf("Network Unavailable.\n");
 printf("Storing Readings Locally.\n");
 }
 printf("\nMonitoring Completed.\n");
 }
 return 0;
}