# Eatery — Point-of-Sale (POS) System in C

A console-based Point-of-Sale (POS) ordering and billing application written in C, modeled after a local Philippine karinderya / eatery.

## Features
* **Interactive Main Menu:** Lets customers browse the full menu, preview best-selling dishes, or exit cleanly.
* **Continuous Order Loop:** Supports ordering multiple items and quantities in a single session with a live running subtotal.
* **Input Validation:** Handles invalid menu numbers, non-positive quantities, and non-numeric inputs safely by clearing the input buffer.
* **Billing & Change Calculation:** Tracks total balance due, supports partial payments until the bill is settled, and calculates exact change.

## Tech Stack
* **Language:** C (Standard C99/C11)
* **Compiler:** GCC / MinGW / Clang

## How to Compile and Run

1. **Clone the repository:**
   ```bash
   git clone https://github.com/vlawrence-coder/eatery-pos-c.git
   cd eatery-pos-c
   ```
   

2. **Compile the program:**
   ```bash
   gcc eatery.c -o eatery_pos
   ```

3. **Run the executable:**
   * **Windows:** `eatery_pos.exe`
   * **Linux / macOS:** `./eatery_pos`

## Sample Output
```text
============================================
                JACEY EATERY
============================================
                  WELCOME
        What would you like to order?
============================================
1. Start Ordering
2. Best Sellers
3. Exit
Enter your choice: 1
...
Added: P220.00 Current total: P220.00
============================================
TOTAL BILL: 220.00
[PAYMENT] Enter amount: 300
CHANGE: P80.00
Thank you, come again!
```

## Author
* **Mark Lawrence A. Verano** — 1st-Year BS Information Technology Student, Our Lady of Fatima University
