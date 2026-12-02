
# GPIO Register Simulation using Embedded C

## Project Overview

A software-based GPIO register simulator developed using C programming to demonstrate embedded systems concepts, register manipulation, and bitwise operations.

The application simulates an 8-bit GPIO register and allows users to control individual GPIO pins through an interactive menu.

## Features

- 8-bit GPIO register simulation
- SET individual GPIO pins
- CLEAR individual GPIO pins
- TOGGLE individual GPIO pins
- READ GPIO pin status
- Binary and hexadecimal register display
- Interactive menu-driven interface
- Input validation and error handling
- Support for GPIO pins 0 to 7

## Embedded Systems Concepts

| Operation | Bitwise Operator | Purpose |
|---|---|---|
| SET | OR | Turn ON a pin |
| CLEAR | AND and NOT | Turn OFF a pin |
| TOGGLE | XOR | Reverse pin status |
| READ | AND | Check pin status |

## Technologies Used

- C Programming
- Embedded C Concepts
- Bitwise Operators
- Bit Masking
- Fixed-width Integer Types
- Volatile Keyword
- GCC Compiler
- Git and GitHub

## Project Structure

    gpio-register-simulation/
    ├── gpio_simulation.c
    ├── README.md
    └── .gitignore

## How to Run

### Clone the repository

    git clone https://github.com/saibhargavimandalaneni-code/gpio-register-simulation.git

### Navigate to the project folder

    cd gpio-register-simulation

### Compile the program

    gcc -Wall -Wextra gpio_simulation.c -o gpio_simulation.exe

### Execute the program

    ./gpio_simulation.exe

## Sample Output

    === GPIO Register Simulation ===

    --- GPIO MENU ---
    1. SET Pin
    2. CLEAR Pin
    3. TOGGLE Pin
    4. READ Pin
    5. Display Register
    6. Exit

    Enter your choice: 1
    Enter GPIO pin (0-7): 2

    Pin 2 is ON
    GPIO Register: 0x04
    Binary: 00000100

## Example Test Cases

| Operation | Pin | Expected Register |
|---|---|---|
| Initial State | - | 0x00 |
| SET | 2 | 0x04 |
| SET | 5 | 0x24 |
| CLEAR | 2 | 0x20 |
| TOGGLE | 5 | 0x00 |

## Learning Outcomes

- Understanding GPIO register manipulation
- Applying bitwise operations in Embedded C
- Understanding the volatile keyword
- Working with binary and hexadecimal representations
- Developing modular C programs
- Implementing reliable input validation

## Future Enhancements

- GPIO direction register simulation
- Multiple GPIO port simulation
- Interrupt simulation
- Hardware implementation using STM32
- LED control using actual microcontroller registers

## Note

This project is a software simulation of GPIO register operations. It does not require physical hardware or a microcontroller.

## Author

**Sai Bhargavi Mandalaneni**

ECE Student | Robotics Specialization

Aspiring Embedded Software Engineer

GitHub: https://github.com/saibhargavimandalaneni-code
