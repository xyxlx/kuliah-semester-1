#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Ticket {
    int ticketID;
    char movieName[50];
    char customerName[50];
    int seatNumber;
    struct Ticket* next;
};

struct Ticket* head = NULL;

struct Ticket* createTicket(int id, char movie[], char customer[], int seat) {
    struct Ticket* newTicket = (struct Ticket*)malloc(sizeof(struct Ticket));
    
    newTicket->ticketID = id;
    strcpy(newTicket->movieName, movie);
    strcpy(newTicket->customerName, customer);
    newTicket->seatNumber = seat;
    newTicket->next = NULL;

    return newTicket;
}

// Tambah Tiket 
void addTicket() {
    int id, seat;
    char movie[50], customer[50];

    printf("\nEnter Ticket ID: ");
    scanf("%d", &id);
    getchar();

    printf("Enter Movie Name: ");
    fgets(movie, sizeof(movie), stdin);
    movie[strcspn(movie, "\n")] = 0;

    printf("Enter Customer Name: ");
    fgets(customer, sizeof(customer), stdin);
    customer[strcspn(customer, "\n")] = 0;

    printf("Enter Seat Number: ");
    scanf("%d", &seat);

    struct Ticket* newTicket = createTicket(id, movie, customer, seat);

    if (head == NULL) {
        head = newTicket;
    } else {
        struct Ticket* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newTicket;
    }

    printf("\nTicket Successfully Added!\n");
}

// Tampilkan Semua Tiket
void displayTickets() {
    if (head == NULL) {
        printf("\nNo tickets available.\n");
        return;
    }

    struct Ticket* temp = head;
    printf("\n===== Movie Ticket List =====\n");

    while (temp != NULL) {
        printf("\nTicket ID   : %d", temp->ticketID);
        printf("\nMovie Name  : %s", temp->movieName);
        printf("\nCustomer    : %s", temp->customerName);
        printf("\nSeat Number : %d\n", temp->seatNumber);
        printf("----------------------------\n");
        temp = temp->next;
    }
}

// Cari Tiket 
void searchTicket() {
    int id;
    printf("\nEnter Ticket ID to Search: ");
    scanf("%d", &id);

    struct Ticket* temp = head;

    while (temp != NULL) {
        if (temp->ticketID == id) {
            printf("\nTicket Found!\n");
            printf("Movie Name  : %s\n", temp->movieName);
            printf("Customer    : %s\n", temp->customerName);
            printf("Seat Number : %d\n", temp->seatNumber);
            return;
        }
        temp = temp->next;
    }

    printf("\nTicket Not Found.\n");
}

// Hapus Tiket 
void deleteTicket() {
    int id;
    printf("\nEnter Ticket ID to Delete: ");
    scanf("%d", &id);

    struct Ticket *temp = head, *prev = NULL;

    if (temp != NULL && temp->ticketID == id) {
        head = temp->next;
        free(temp);
        printf("\nTicket Deleted Successfully!\n");
        return;
    }

    while (temp != NULL && temp->ticketID != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("\nTicket Not Found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("\nTicket Deleted Successfully!\n");
}


int main() {
    int choice;

    do {
        printf("\n===== Movie Cinema Ticketing System =====\n");
        printf("1. Add Ticket\n");
        printf("2. Display Tickets\n");
        printf("3. Search Ticket\n");
        printf("4. Delete Ticket\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addTicket();
                break;
            case 2:
                displayTickets();
                break;
            case 3:
                searchTicket();
                break;
            case 4:
                deleteTicket();
                break;
            case 5:
                printf("\nThank you!\n");
                break;
            default:
                printf("\nInvalid choice.\n");
        }

    } while (choice != 5);

    return 0;
}
