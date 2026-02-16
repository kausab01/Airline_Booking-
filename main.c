#include <stdio.h>
#include <string.h>

#define MAX_TICKETS 100

// Ticket Structure
struct Ticket {
    char name[50];
    int age;
    char destination[50];
    int seatNumber;
};

// Global ticket array and counter
struct Ticket tickets[MAX_TICKETS];
int ticketCount = 0;

// Function to book a new ticket
void bookTicket() {
    if (ticketCount >= MAX_TICKETS) {
        printf("All seats are full!\n");
        return;
    }

    printf("\n--- Book a New Ticket ---\n");
    printf("Enter Name: ");
    scanf(" %[^\n]", tickets[ticketCount].name);
    printf("Enter Age: ");
    scanf("%d", &tickets[ticketCount].age);
    printf("Enter Destination: ");
    scanf(" %[^\n]", tickets[ticketCount].destination);
    printf("Enter Seat Number: ");
    scanf("%d", &tickets[ticketCount].seatNumber);

    printf("Booking Successful!\n");
    ticketCount++;
}

// Function to display all tickets
void displayTickets() {
    if (ticketCount == 0) {
        printf("\nNo tickets available.\n");
        return;
    }

    printf("\n--- Ticket List ---\n");
    for (int i = 0; i < ticketCount; i++) {
        printf("Name: %s, Age: %d, Destination: %s, Seat Number: %d\n",
               tickets[i].name, tickets[i].age, tickets[i].destination, tickets[i].seatNumber);
    }
}

// Function to cancel a ticket
void cancelTicket() {
    char name[50];
    printf("\n--- Cancel a Ticket ---\n");
    printf("Enter the name of the person who booked: ");
    scanf(" %[^\n]", name);

    int found = 0;
    for (int i = 0; i < ticketCount; i++) {
        if (strcmp(tickets[i].name, name) == 0) {
            found = 1;
            for (int j = i; j < ticketCount - 1; j++) {
                tickets[j] = tickets[j + 1];
            }
            ticketCount--;
            printf("Booking successfully canceled!\n");
            break;
        }
    }

    if (!found) {
        printf("No ticket found for the given name.\n");
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- Airline Ticket Booking System ---\n");
        printf("1. Book a Ticket\n");
        printf("2. View Tickets\n");
        printf("3. Cancel a Ticket\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                bookTicket();
                break;
            case 2:
                displayTickets();
                break;
            case 3:
                cancelTicket();
                break;
            case 4:
                printf("Exiting system...\n");
                return 0;
            default:
                printf("Invalid choice! Please select a valid option.\n");
        }
    }
}
