// Online C compiler to run C program online
#include <stdio.h>

struct MovieTicket {
    char customerName[50];
    char movieName[50];
    char showTime[30];
    int seatNumber;
    float price;
};

int main() {
    int n, i;

    printf("Enter number of tickets to store: ");
    scanf("%d", &n);

    struct MovieTicket tickets[n];

    for(i = 0; i < n; i++) {
        printf("\n--- Enter details for Ticket %d ---\n", i+1);

        printf("Customer Name: ");
        scanf(" %[^\n]s", tickets[i].customerName);  

        printf("Movie Name: ");
        scanf(" %[^\n]s", tickets[i].movieName);   

        printf("Show Time: ");
        scanf(" %[^\n]s",
        tickets[i].showTime);     

        printf("Seat Number: ");
        scanf("%d", &tickets[i].seatNumber);

        printf("Ticket Price: ");
        scanf("%f", &tickets[i].price);
    }

    printf("\n======= WELCOME TO CITYPRIDE!! =======\n");
    for(i = 0; i < n; i++) {
        printf("\nTicket %d\n", i+1);
        printf("Customer: %s\n", tickets[i].customerName);
        printf("Movie: %s\n", tickets[i].movieName);
        printf("Show Time: %s\n", tickets[i].showTime);
        printf("Seat Number: %d\n", tickets[i].seatNumber);
        printf("Price: %.2f\n", tickets[i].price);
    }

    return 0;
}

