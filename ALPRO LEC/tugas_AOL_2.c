#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 1000
#define LEN 100

typedef struct {
    char location1[LEN];
    char location2[LEN];
    int price;
    int rooms;
    int bathrooms;
    int carparks;
    char type[LEN];
    char furnish[LEN];
} Property;

Property data[MAX];
int total = 0;

/* ================= UTIL ================= */

void removeNewline(char *s) {
    s[strcspn(s, "\n")] = '\0';
}

void readLine(char *s, int size) {
    fgets(s, size, stdin);
    removeNewline(s);
}

int strcasecmp_local(const char *a, const char *b) {
    int i = 0;
    while (a[i] && b[i]) {
        char ca = a[i];
        char cb = b[i];

        if (ca >= 'A' && ca <= 'Z') ca += 32;
        if (cb >= 'A' && cb <= 'Z') cb += 32;

        if (ca != cb) return ca - cb;
        i++;
    }
    return a[i] - b[i];
}

/* ================= CSV ================= */

void readCSV(void) {
    FILE *fp = fopen("file(in).csv", "r");
    if (!fp) {
        printf("file(in).csv not found!\n");
        return;
    }

    char line[500];
    fgets(line, sizeof(line), fp); // skip header

    while (fgets(line, sizeof(line), fp)) {
        sscanf(line,
               "%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]",
               data[total].location1,
               data[total].location2,
               &data[total].price,
               &data[total].rooms,
               &data[total].bathrooms,
               &data[total].carparks,
               data[total].type,
               data[total].furnish);
        total++;
    }
    fclose(fp);
}

/* ================= DISPLAY ================= */

void printHeader() {
    printf("%-15s %-15s %-10s %-7s %-11s %-10s %-10s %-10s\n",
           "Location1", "Location2", "Price", "Rooms",
           "Bathrooms", "CarParks", "Type", "Furnish");
}

void printRow(Property p) {
    printf("%-15s %-15s %-10d %-7d %-11d %-10d %-10s %-10s\n",
           p.location1, p.location2, p.price, p.rooms,
           p.bathrooms, p.carparks, p.type, p.furnish);
}

void displayData() {
    int n;
    printf("Number of rows: ");
    scanf("%d", &n);
    getchar();

    if (n > total) n = total;

    printHeader();
    for (int i = 0; i < n; i++) {
        printRow(data[i]);
    }
}

/* ================= SEARCH ================= */

void searchData() {
    char col[LEN], value[LEN];
    int found;

    printf("Choose column: ");
    readLine(col, LEN);

    printf("What data do you want to find? ");
    readLine(value, LEN);

    printHeader();

    for (int i = 0; i < total; i++) {
        found = 0;

        if (!strcasecmp_local(col, "location1") &&
            !strcasecmp_local(data[i].location1, value)) found = 1;
        else if (!strcasecmp_local(col, "location2") &&
                 !strcasecmp_local(data[i].location2, value)) found = 1;
        else if (!strcasecmp_local(col, "type") &&
                 !strcasecmp_local(data[i].type, value)) found = 1;
        else if (!strcasecmp_local(col, "furnish") &&
                 !strcasecmp_local(data[i].furnish, value)) found = 1;
        else if (!strcasecmp_local(col, "price") &&
                 data[i].price == atoi(value)) found = 1;
        else if (!strcasecmp_local(col, "rooms") &&
                 data[i].rooms == atoi(value)) found = 1;
        else if (!strcasecmp_local(col, "bathrooms") &&
                 data[i].bathrooms == atoi(value)) found = 1;
        else if (!strcasecmp_local(col, "carparks") &&
                 data[i].carparks == atoi(value)) found = 1;

        if (found) printRow(data[i]);
    }
}

/* ================= SORT ================= */

int compare(Property a, Property b, char *col) {
    if (!strcasecmp_local(col, "price")) return a.price - b.price;
    if (!strcasecmp_local(col, "rooms")) return a.rooms - b.rooms;
    if (!strcasecmp_local(col, "bathrooms")) return a.bathrooms - b.bathrooms;
    if (!strcasecmp_local(col, "carparks")) return a.carparks - b.carparks;
    if (!strcasecmp_local(col, "location1")) return strcasecmp_local(a.location1, b.location1);
    if (!strcasecmp_local(col, "location2")) return strcasecmp_local(a.location2, b.location2);
    if (!strcasecmp_local(col, "type")) return strcasecmp_local(a.type, b.type);
    if (!strcasecmp_local(col, "furnish")) return strcasecmp_local(a.furnish, b.furnish);
    return 0;
}

void sortData() {
    char col[LEN], order[LEN];
    Property temp[MAX];

    memcpy(temp, data, sizeof(Property) * total);

    printf("Choose column: ");
    readLine(col, LEN);

    printf("Order (asc/desc): ");
    readLine(order, LEN);

    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - i - 1; j++) {
            int cmp = compare(temp[j], temp[j + 1], col);
            if ((!strcasecmp_local(order, "asc") && cmp > 0) ||
                (!strcasecmp_local(order, "desc") && cmp < 0)) {
                Property t = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = t;
            }
        }
    }

    printHeader();
    for (int i = 0; i < 10 && i < total; i++) {
        printRow(temp[i]);
    }
}

/* ================= EXPORT ================= */

void exportData() {
    FILE *fp = fopen("export.csv", "w");
    if (!fp) {
        printf("Failed to export!\n");
        return;
    }

    fprintf(fp, "Location 1,Location 2,Price,Rooms,Bathrooms,CarParks,Type,Furnish\n");

    for (int i = 0; i < total; i++) {
        fprintf(fp, "%s,%s,%d,%d,%d,%d,%s,%s\n",
                data[i].location1, data[i].location2, data[i].price,
                data[i].rooms, data[i].bathrooms, data[i].carparks,
                data[i].type, data[i].furnish);
    }

    fclose(fp);
    printf("Data exported to export.csv\n");
}

/* ================= MAIN ================= */

int main() {
    int choice;

    readCSV();

    if (total == 0) {
        printf("No data loaded.\n");
        return 0;
    }

    do {
        printf("\nMenu:\n");
        printf("1. Display Data\n");
        printf("2. Search Data\n");
        printf("3. Sort Data\n");
        printf("4. Export Data\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) displayData();
        else if (choice == 2) searchData();
        else if (choice == 3) sortData();
        else if (choice == 4) exportData();
        else if (choice == 5) printf("Program finished.\n");
        else printf("Invalid choice!\n");

    } while (choice != 5);

    return 0;
}
