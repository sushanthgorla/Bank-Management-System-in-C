#include <stdio.h>
#include <string.h>

struct Account {
    int accountNumber;
    char name[50];
    float balance;
};

struct Account accounts[100];
int accountCount = 0;

void createAccount() {
    printf("Enter account number: ");
    scanf("%d", &accounts[accountCount].accountNumber);

    printf("Enter account holder's name: ");
    scanf(" %[^\n]%*c", accounts[accountCount].name);

    printf("Enter initial balance: ");
    scanf("%f", &accounts[accountCount].balance);

    accountCount++;
    printf("Account created successfully!\n");
}

void updateAccount() {
    int accountNumber, found = 0;

    printf("Enter account number to update: ");
    scanf("%d", &accountNumber);

    for (int i = 0; i < accountCount; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            found = 1;

            printf("Enter new name: ");
            scanf(" %[^\n]%*c", accounts[i].name);

            printf("Enter new balance: ");
            scanf("%f", &accounts[i].balance);

            printf("Account updated successfully!\n");
            break;
        }
    }

    if (!found) {
        printf("Account not found!\n");
    }
}

void displayAccounts() {
    if (accountCount == 0) {
        printf("No accounts available.\n");
        return;
    }

    printf("Account Details:\n");

    for (int i = 0; i < accountCount; i++) {
        printf("\nAccount Number: %d\n", accounts[i].accountNumber);
        printf("Name: %s\n", accounts[i].name);
        printf("Balance: %.2f\n", accounts[i].balance);
    }
}

int main() {
    int choice;

    do {
        printf("\n--- Bank Management System ---\n");
        printf("1. Create Account\n");
        printf("2. Update Account\n");
        printf("3. Display Accounts\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount();
                break;

            case 2:
                updateAccount();
                break;

            case 3:
                displayAccounts();
                break;

            case 4:
                printf("Exiting system. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}
