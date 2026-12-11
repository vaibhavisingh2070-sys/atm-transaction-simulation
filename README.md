# ATM Transaction Simulation in C

A menu-driven console application developed in **C** that simulates core ATM banking operations with PIN authentication and bounded transaction history tracking.

## Features
- **PIN Setup & Verification:** Protects account access with 4-digit PIN creation and login validation.
- **Balance Enquiry:** Displays current available balance in real time.
- **Deposit & Withdrawal:** Validates positive amounts, checks sufficient balance before withdrawal, and updates account balance.
- **Transaction History:** Logs recent deposits and withdrawals safely with array bounds protection.

## How to Compile & Run
```bash
gcc atm_machine.c -o atm_machine
./atm_machine
