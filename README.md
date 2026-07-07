# TextBank: Console Account Manager

A lightweight, interactive console-based banking application written in C++. It provides a straightforward Command Line Interface (CLI) to manage user accounts, execute financial transactions, and maintain an in-memory account registry. This project serves as an excellent demonstration of procedural programming, structures (`struct`), and array manipulation.

---

## 🚀 Features

* **Create Account**: Registers a new customer with a unique account number, name, and initial deposit.
* **Deposit Money**: Adds funds instantly to an existing account with proper error checking.
* **Withdraw Money**: Deducts funds after validating that the account exists and contains sufficient balance.
* **Check Balance**: Displays the account holder's name and current funds using a fast linear search.
* **Display All Accounts**: Generates a clean, tabular overview of all registered accounts.
* **Robust Constraints**: Includes data-validation logic to prevent duplicate account IDs, negative transactions, or overflowing past the maximum capacity.

---

## 🛠️ Technical Stack & Concepts

* **Language**: C++ (written using C-style procedural architecture for compatibility)
* **Data Structures**: `struct` (custom objects to group account metadata together)
* **Memory Management**: Fixed-size contiguous arrays (`MAX_ACCOUNTS = 100`)
* **Control Flow**: Continuous interactive loops (`while`), multi-branch `switch-case` statements, and standard array traversal.

---

## 📋 Code Architecture

The application holds data in an array of structures globally:

```c
struct Account {
    int accountNumber;
    char name[50];
    float balance;
};
