//TextBank: Console Account Manager
#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNTS 100

// Structure to store account details
struct Account {
    int accountNumber;
    char name[50];
    float balance;
};

// Global variables
struct Account accounts[MAX_ACCOUNTS];
int totalAccounts = 0;

// Function declarations
void createAccount();
void depositMoney();
void withdrawMoney();
void checkBalance();
void displayAllAccounts();

int main() {
    int choice;

    
    while (1) {
        printf("---- Simple Banking System ----\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Display All Accounts\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        //Switch-case 
        switch (choice) {
            case 1:
                createAccount();
                break;
            case 2:
                depositMoney();
                break;
            case 3:
                withdrawMoney();
                break;
            case 4:
                checkBalance();
                break;
            case 5:
                displayAllAccounts();
                break;
            case 6:
                printf("\nPROGRAM EXECUTION COMPLETED!!!!!\n");
                return 0; // Terminate program
            default:
                printf("\nInvalid choice! Please try again.\n\n");
        }
    }
    return 0;
}

// Function to create a new account
void createAccount() {
    if (totalAccounts >= MAX_ACCOUNTS) {
        printf("\nBank is full! Cannot create more accounts.\n\n");
        return;
    }

    struct Account newAcc;

    printf("\nEnter Account Number: ");
    scanf("%d", &newAcc.accountNumber);

    
    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accountNumber == newAcc.accountNumber) {
            printf("Error: Account number already exists! Verify ac\n\n");
            return;
        }
    }

    printf("Enter Account Holder Name: ");
    scanf("%s", newAcc.name); 
    printf("Enter Initial Deposit Amount: ");
    scanf("%f", &newAcc.balance);

    if (newAcc.balance < 0) {
        printf("Initial deposit cannot be negative!\n\n");
        return;
    }

    
    accounts[totalAccounts] = newAcc;
    totalAccounts++;

    printf("Account created successfully!\n\n");
}

// Function to deposit money
void depositMoney() {
    int accNo;
    float amount;
    int found = 0;

    printf("\nEnter Account Number: ");
    scanf("%d", &accNo);

    // Search and update loop
    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accountNumber == accNo) {
            found = 1;
            printf("Enter Amount to Deposit: ");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Deposit amount must be positive!\n\n");
                return;
            }

            accounts[i].balance += amount;
            printf("Deposit successful! New Balance: %.2f\n\n", accounts[i].balance);
            break;
        }
    }

    if (!found) {
        printf("Account not found!\n\n");
    }
}

// Function to withdraw money
void withdrawMoney() {
    int accNo;
    float amount;
    int found = 0;

    printf("\nEnter Account Number: ");
    scanf("%d", &accNo);

    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accountNumber == accNo) {
            found = 1;
            printf("Enter Amount to Withdraw: ");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Withdrawal amount must be positive!\n\n");
                return;
            }

            if (amount > accounts[i].balance) {
                printf("Insufficient balance!\n\n");
                return;
            }

            accounts[i].balance -= amount;
            printf("Withdrawal successful! New Balance: %.2f\n\n", accounts[i].balance);
            break;
        }
    }

    if (!found) {
        printf("Account not found!\n\n");
    }
}

// Function to check balance
void checkBalance() {
    int accNo;
    int found = 0;

    printf("\nEnter Account Number: ");
    scanf("%d", &accNo);

    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accountNumber == accNo) {
            found = 1;
            printf("\nAccount Holder: %s\n", accounts[i].name);
            printf("Current Balance: %.2f\n\n", accounts[i].balance);
            break;
        }
    }

    if (!found) {
        printf("Account not found!\n\n");
    }
}

// Function to display all accounts
void displayAllAccounts() {
    if (totalAccounts == 0) {
        printf("\nNo accounts to display.\n\n");
        return;
    }

    printf("\n---- All Bank Accounts ----\n");
    printf("Acc No\t\tName\t\tBalance\n"); // Simple tab spacing used in colleges
    printf("----------------------------------------\n");

    for (int i = 0; i < totalAccounts; i++) {
        printf("%d\t\t%s\t\t%.2f\n", accounts[i].accountNumber, accounts[i].name, accounts[i].balance);
    }
    printf("\n");
}
