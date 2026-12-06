
#include <stdio.h>
#include <stdlib.h>

#define FILE_NAME "bank_account.dat"

struct BankAccount
{
    long long accountNumber;
    char accountHolder[50];
    double balance;
};

// Function to save account details into a file
int saveAccount(struct BankAccount account)
{
    FILE *fp = fopen(FILE_NAME, "wb");

    if (fp == NULL)
    {
        printf("\nError: Unable to save account details!\n");
        return 0;
    }

    int success = fwrite(&account, sizeof(struct BankAccount), 1, fp);

    fclose(fp);

    return success == 1;
}

// Function to load account details from a file
int loadAccount(struct BankAccount *account)
{
    FILE *fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
        return 0;

    int success = fread(account, sizeof(struct BankAccount), 1, fp);

    fclose(fp);

    return success == 1 ? 1 : -1;
}

// Function to create a new bank account
void createAccount(struct BankAccount *account)
{
    printf("\n========================================\n");
    printf("          CREATE BANK ACCOUNT           \n");
    printf("========================================\n");

    printf("\nEnter Account Number: ");
    if (scanf("%lld", &account->accountNumber) != 1 ||
        account->accountNumber <= 0)
    {
        printf("Invalid account number!\n");
        exit(1);
    }

    printf("Enter Account Holder Name: ");
    if (scanf(" %49[^\n]", account->accountHolder) != 1)
    {
        printf("Invalid account holder name!\n");
        exit(1);
    }

    printf("Enter Initial Balance: ");
    if (scanf("%lf", &account->balance) != 1 ||
        account->balance < 0)
    {
        printf("Invalid initial balance!\n");
        exit(1);
    }

    if (saveAccount(*account))
        printf("\nBank account created successfully!\n");
    else
    {
        printf("Account creation failed!\n");
        exit(1);
    }
}

// Function to deposit money
void deposit(struct BankAccount *account)
{
    double amount;
    double oldBalance = account->balance;

    printf("\nEnter amount to deposit: ");

    if (scanf("%lf", &amount) != 1 || amount <= 0)
    {
        printf("\nInvalid deposit amount!\n");
        return;
    }

    account->balance += amount;

    if (saveAccount(*account))
    {
        printf("\nDeposit successful!\n");
        printf("Deposited Amount : Rs. %.2f\n", amount);
        printf("Updated Balance  : Rs. %.2f\n", account->balance);
    }
    else
    {
        account->balance = oldBalance;
        printf("Deposit could not be saved!\n");
    }
}

// Function to withdraw money
void withdraw(struct BankAccount *account)
{
    double amount;
    double oldBalance = account->balance;

    printf("\nEnter amount to withdraw: ");

    if (scanf("%lf", &amount) != 1 || amount <= 0)
    {
        printf("\nInvalid withdrawal amount!\n");
        return;
    }

    if (amount > account->balance)
    {
        printf("\nInsufficient balance!\n");
        printf("Available Balance : Rs. %.2f\n", account->balance);
        return;
    }

    account->balance -= amount;

    if (saveAccount(*account))
    {
        printf("\nWithdrawal successful!\n");
        printf("Withdrawn Amount : Rs. %.2f\n", amount);
        printf("Remaining Balance: Rs. %.2f\n", account->balance);
    }
    else
    {
        account->balance = oldBalance;
        printf("Withdrawal could not be saved!\n");
    }
}

// Function to display account balance
void balanceEnquiry(struct BankAccount account)
{
    printf("\n========================================\n");
    printf("             ACCOUNT DETAILS            \n");
    printf("========================================\n");

    printf("Account Number : %lld\n", account.accountNumber);
    printf("Account Holder : %s\n", account.accountHolder);
    printf("Current Balance: Rs. %.2f\n", account.balance);

    printf("========================================\n");
}

// Main function
int main()
{
    struct BankAccount account;
    int choice;
    int status;

    status = loadAccount(&account);

    if (status == 0)
    {
        printf("\nNo existing bank account found.\n");
        createAccount(&account);
    }
    else if (status == -1)
    {
        printf("\nError reading account file!\n");
        return 1;
    }
    else
    {
        printf("\nWelcome back, %s!\n", account.accountHolder);
    }

    do
    {
        printf("\n========================================\n");
        printf("          CODEALPHA BANKING SYSTEM       \n");
        printf("========================================\n");

        printf("\n1. Deposit Money\n");
        printf("2. Withdraw Money\n");
        printf("3. Balance Enquiry\n");
        printf("4. Exit\n");

        printf("----------------------------------------\n");
        printf("Enter your choice (1-4): ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                deposit(&account);
                break;

            case 2:
                withdraw(&account);
                break;

            case 3:
                balanceEnquiry(account);
                break;

            case 4:
                printf("\nThank you for using CODEALPHA BANKING SYSTEM!\n");
                printf("Have a great day!\n");
                break;

            default:
                printf("\nInvalid choice! Select between 1 and 4.\n");
        }

    } while (choice != 4);

    return 0;
}
