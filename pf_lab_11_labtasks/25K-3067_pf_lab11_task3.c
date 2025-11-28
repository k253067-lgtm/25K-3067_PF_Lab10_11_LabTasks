#include <stdio.h>
#include <string.h>
struct Flight{
    int fnumber;
    char depcity[30];
    char destcity[30];
    int date[3];
    int avseats;
};
int main(){
    struct Flight f;
    printf("Enter flight number:\n");
    scanf("%d", &f.fnumber);getchar();
    printf("Enter departure city:\n");
    fgets(f.depcity, 30, stdin); f.depcity[strcspn(f.depcity, "\n")]= '\0';
    printf("Enter destination city:\n");
    fgets(f.destcity, 30, stdin); f.destcity[strcspn(f.destcity, "\n")]= '\0';
    printf("Enter day, month, then year of date:\n");  
    scanf("%d %d %d", &f.date[0], &f.date[1], &f.date[2]); getchar();
    f.avseats= 78;
    printf("Flight Number : %d\n", f.fnumber);
    printf("Departing From : %s\n", f.depcity);
    printf("Arriving at : %s\n", f.destcity);
    printf("Date : %d/%d/%d\n", f.date[0], f.date[1], f.date[2]);
    printf("Seats available: %d", f.avseats);
    return 0;
}
