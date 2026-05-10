#include <stdio.h>
#include <string.h>

struct Medicine {
    char code[7];
    char name[30];
    char disease[30];
    int stock;
    int price;
};

void showMedicines(struct Medicine meds[], int n) {
    printf("\n=================================================================\n");
    printf("No  Code     Name            Disease         Stock   Price\n");
    printf("=================================================================\n");
    for (int i = 0; i < n; i++) {
        printf("%-3d %-7s %-15s %-15s %-7d Rp %d\n",
               i + 1,
               meds[i].code,
               meds[i].name,
               meds[i].disease,
               meds[i].stock,
               meds[i].price);
    }
    printf("=================================================================\n");
}

int findMedicine(struct Medicine meds[], int n, char code[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(meds[i].code, code) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    struct Medicine meds[] = {
        {"MD0001", "Paracetamol", "Fever", 10, 5000},
        {"MD0002", "Amoxicillin", "Infection", 8, 12000},
        {"MD0003", "Antacid", "Gastric", 15, 7000}
    };

    int menu;
    int totalMed = 3;

    do {
        showMedicines(meds, totalMed);

        printf("\n1. Add Stock\n");
        printf("2. Sell\n");
        printf("3. Exit\n");
        printf("Choose >> ");
        scanf("%d", &menu);
        getchar();

        if (menu == 1) {
            char code[7];
            int qty, idx;

            do {
                printf("Input Medicine Code [6 chars]: ");
                scanf("%s", code);
                idx = findMedicine(meds, totalMed, code);
                if (strlen(code) != 6 || idx == -1) {
                    printf("Medicine Code Doesn't Exist!\n");
                }
            } while (strlen(code) != 6 || idx == -1);

            do {
                printf("Input Quantity [1 - 100]: ");
                scanf("%d", &qty);
            } while (qty < 1 || qty > 100);

            meds[idx].stock += qty;
            printf("Press Enter to continue...");
            getchar(); getchar();
        }

        else if (menu == 2) {
            char code[7];
            int qty, idx;

            do {
                printf("Input Medicine Code [6 chars]: ");
                scanf("%s", code);
                idx = findMedicine(meds, totalMed, code);
                if (strlen(code) != 6 || idx == -1) {
                    printf("Medicine Code Doesn't Exist!\n");
                }
            } while (strlen(code) != 6 || idx == -1);

            do {
                printf("Input Quantity [1 - %d]: ", meds[idx].stock);
                scanf("%d", &qty);
            } while (qty < 1 || qty > meds[idx].stock);

            int total = meds[idx].price * qty;
            printf("Total Price = Rp %d,- x %d = Rp %d,-\n",
                   meds[idx].price, qty, total);

            meds[idx].stock -= qty;
            printf("Press Enter to continue...");
            getchar(); getchar();
        }

    } while (menu != 3);

    return 0;
}

