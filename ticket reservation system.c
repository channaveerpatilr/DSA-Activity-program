#include <stdio.h>
#include <string.h>

#define MAX 50

struct Ticket {
    int ticketNo;
    char name[30];
    int age;
};

struct Ticket t[MAX];
int count = 0;

void bookTicket() {
    if (count == MAX) {
        printf("\nAll tickets are booked!");
        return;
    }

    t[count].ticketNo = count + 1;

    printf("\nEnter passenger name: ");
    scanf("%s", t[count].name);

    printf("Enter age: ");
    scanf("%d", &t[count].age);

    count++;

    printf("\nTicket booked successfully!");
}

void displayTickets() {
    int i;

    if (count == 0) {
        printf("\nNo tickets booked.");
        return;
    }

    printf("\n--- Reserved Tickets ---\n");

    for (i = 0; i < count; i++) {
        printf("\nTicket No: %d", t[i].ticketNo);
        printf("\nName: %s", t[i].name);
        printf("\nAge: %d\n", t[i].age);
    }
}

void cancelTicket() {
    int no, i, j;

    printf("\nEnter ticket number to cancel: ");
    scanf("%d", &no);

    for (i = 0; i < count; i++) {
        if (t[i].ticketNo == no) {
            for (j = i; j < count - 1; j++) {
                t[j] = t[j + 1];
            }

            count--;

            printf("\nTicket cancelled successfully!");
            return;
        }
    }

    printf("\nTicket not found.");
}

int main() {
    int choice;

    while (1) {
        printf("\n\n--- TICKET RESERVATION SYSTEM ---");
        printf("\n1. Book Ticket");
        printf("\n2. Display Tickets");
        printf("\n3. Cancel Ticket");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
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
                printf("\nThank You!");
                return 0;

            default:
                printf("\nInvalid choice!");
        }
    }
}
