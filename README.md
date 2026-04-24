# Bank-Management-System-in-C
A simple C-based Bank Management System that allows users to create, update, and display bank account details through a menu-driven program. It uses structures, functions, and arrays to manage customer data efficiently, helping users understand basic banking operations and core C programming concepts. 


## Project Overview

The **Bank Management System** is a simple C programming project designed to automate basic banking operations such as creating accounts, updating account details, and displaying account information. It helps in managing customer data efficiently through an interactive menu-driven program.

This project demonstrates the use of structures, functions, arrays, and basic input/output operations in C programming. It is useful for beginners to understand how real-world banking operations can be implemented using C language. 

---

## Objectives

* To simplify banking operations
* To create new customer accounts
* To update existing account details
* To display account information easily
* To provide a user-friendly menu-based system

---

## Scope

* Helps manage customer account data efficiently
* Provides easy navigation using menu looping
* Useful for learning basic banking system logic in C
* Can be expanded with advanced features in future

---

## Technologies Used

### Header Files

* `stdio.h` → For input and output operations
* `string.h` → For string handling functions
* `conio.h` → For screen input/output functions like `getch()` and `clrscr()` (optional based on compiler)

---

## Features

### 1. Account Creation

Allows users to create a new account by entering:

* Account Number
* Customer Name
* Initial Balance

### 2. Account Update

Enables updating:

* Customer Name
* Account Balance

### 3. Account Display

Displays:

* Account Number
* Customer Name
* Current Balance

### 4. Menu Looping

The system runs continuously using a loop until the user chooses Exit.

### 5. Exit Option

Allows users to safely close the program.

---

## System Architecture

```text
USER INTERFACE
      ↓
CONTROLLER
(HANDLES USER INPUT)
      ↓
TRANSACTION HANDLER
(DEPOSIT / WITHDRAW)
      ↓
GLOBAL BALANCE STORAGE
(CURRENT ACCOUNT BALANCE)
```

---

## Advantages

* Simple and lightweight
* Fast execution
* Easy to customize
* Educational value for beginners
* Portable across C compilers

---

## Disadvantages

* No real-time updates
* Limited scalability
* No strong error handling
* Lack of security features
* No multi-user support
* Fixed memory allocation

---

## Future Enhancements

* Multiple account support
* User authentication
* Transaction history
* Interest calculation
* Better validation and error handling
* Different account types
* Security improvements
* Database integration

---

## Conclusion

This project demonstrates modular programming and menu-driven design in C. It provides a practical example of handling banking operations using structures and functions.

The Bank Management System serves as a strong foundation for understanding real-world applications of C programming. Future improvements can make it more secure, scalable, and closer to real banking software. 

---
