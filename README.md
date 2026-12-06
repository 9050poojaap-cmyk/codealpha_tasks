# CodeAlpha C Programming Internship

A collection of C programming projects developed as part of the **CodeAlpha C Programming Virtual Internship**.

This repository contains four mini-projects that demonstrate fundamental and intermediate C programming concepts, including functions, arrays, structures, pointers, control statements, and file handling.

## About the Internship

- **Organization:** CodeAlpha
- **Internship Domain:** C Programming
- **Programming Language:** C
- **Development Environment:** Visual Studio Code
- **Compiler:** GCC (MinGW/MSYS2)
- **Project Type:** Console-based Applications

## Projects Included

### Task 1 – Basic Calculator

A menu-driven calculator that performs basic arithmetic operations.

**Features:**

- Addition
- Subtraction
- Multiplication
- Division
- Division-by-zero validation
- Input validation
- Formatted calculation results

**Concepts Used:**

- Variables and data types
- Arithmetic operators
- `switch` statement
- Conditional statements
- User input and output

### Task 2 – Matrix Operations

A C program that performs mathematical operations on matrices using two-dimensional arrays and functions.

**Features:**

- Matrix addition
- Matrix multiplication
- Matrix transpose
- Matrix dimension validation
- Display of resulting matrices

**Concepts Used:**

- Two-dimensional arrays
- User-defined functions
- Nested loops
- Conditional statements
- Matrix operations

### Task 3 – Student Management System

A menu-driven application for managing student records using structures and file handling.

**Features:**

- Add student records
- Display all student records
- Search for a student using roll number
- Update existing student records
- Delete student records
- Store and retrieve records using file handling

**Student Information:**

- Roll number
- Student name
- Age
- Marks

**Concepts Used:**

- Structures
- Functions
- File handling
- Pointers
- Conditional statements
- Loops

### Task 4 – Banking System

A console-based banking application that performs basic banking operations and stores account information in a file.

**Features:**

- Create a bank account
- Deposit money
- Withdraw money
- Check account balance
- Validate deposit and withdrawal amounts
- Prevent withdrawals exceeding the available balance
- Save and retrieve account information using file handling

**Account Information:**

- Account number
- Account holder name
- Account balance

**Concepts Used:**

- Structures
- Functions
- Pointers
- File handling
- `switch` statement
- Loops and conditional statements

## Repository Structure

```text
CodeAlpha_C_Programming_Internship/
│
├── Task1_Calculator/
│   └── calculator.c
│
├── Task2_Matrix_Operations/
│   └── matrix_operations.c
│
├── Task3_Student_Management/
│   └── student_management.c
│
├── Task4_Banking_System/
│   └── banking_system.c
│
├── .gitignore
└── README.md
```

## Requirements

To compile and run the programs locally, you need:

- A C compiler such as GCC
- Visual Studio Code or another code editor
- Windows, Linux, or macOS

**Note:** The programs can also be tested using an online C compiler such as Programiz.

## How to Compile and Run

Open a terminal inside the respective task folder.

### Task 1 – Calculator

```bash
gcc calculator.c -o calculator
```

Run on Windows:

```powershell
.\calculator.exe
```

### Task 2 – Matrix Operations

```bash
gcc matrix_operations.c -o matrix_operations
```

Run on Windows:

```powershell
.\matrix_operations.exe
```

### Task 3 – Student Management System

```bash
gcc student_management.c -o student_management
```

Run on Windows:

```powershell
.\student_management.exe
```

### Task 4 – Banking System

```bash
gcc banking_system.c -o banking_system
```

Run on Windows:

```powershell
.\banking_system.exe
```

**For Linux and macOS:** Run the compiled programs using `./program_name` instead of the Windows `.exe` commands.

## File Handling

The Student Management System and Banking System use file handling to store records.

- `students.dat` – Stores student records.
- `bank_account.dat` – Stores bank account information.
- `temp.dat` – Temporary file used during student record updates and deletion.

These data files are generated when the corresponding programs run. They are not required to be uploaded to this source-code repository.

The availability of stored data across separate runs depends on the execution environment. Some online compilers clear files when a session ends.

## Learning Outcomes

Through these projects, I gained practical experience in:

- Writing structured C programs.
- Applying functions and modular programming.
- Working with one-dimensional and two-dimensional arrays.
- Implementing structures to organize data.
- Performing file operations to store and retrieve information.
- Using pointers and passing arguments to functions.
- Implementing menu-driven applications.
- Validating user input and handling common errors.
- Testing programs with different inputs and scenarios.

## Acknowledgement

I would like to thank **CodeAlpha** for providing the opportunity to improve my C programming knowledge through practical project development.

---

**Developed as part of the CodeAlpha C Programming Internship.**
