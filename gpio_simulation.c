
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <errno.h>
#include <ctype.h>

// Simulated 8-bit GPIO register
volatile uint8_t GPIO_PORT = 0x00;

// SET operation
void setPin(uint8_t pin) {
    GPIO_PORT |= (1U << pin);
}

// CLEAR operation
void clearPin(uint8_t pin) {
    GPIO_PORT &= ~(1U << pin);
}

// TOGGLE operation
void togglePin(uint8_t pin) {
    GPIO_PORT ^= (1U << pin);
}

// READ operation
uint8_t readPin(uint8_t pin) {
    return (GPIO_PORT & (1U << pin)) ? 1 : 0;
}

// Display register in hexadecimal and binary
void displayRegister(void) {

    printf("\nGPIO Register: 0x%02X\n",
           (unsigned int)GPIO_PORT);

    printf("Binary: ");

    for (int i = 7; i >= 0; i--) {
        printf("%u", (unsigned int)readPin(i));
    }

    printf("\n");
}

// Function to validate user input
int readInput(const char *prompt, int min, int max) {

    char input[100];
    char *end;
    long value;
    int ch;

    while (1) {

        printf("%s", prompt);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            return -1;
        }

        // Check for excessively long input
        int i = 0;

        while (input[i] != '\0' && input[i] != '\n') {
            i++;
        }

        if (input[i] != '\n' && !feof(stdin)) {
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }

            printf("Invalid input! Try again.\n");
            continue;
        }

        errno = 0;
        value = strtol(input, &end, 10);

        if (end != input && errno == 0) {

            while (isspace((unsigned char)*end)) {
                end++;
            }

            if (*end == '\0' && value >= min && value <= max) {
                return (int)value;
            }
        }

        printf("Invalid input! Enter a number from %d to %d.\n",
               min, max);
    }
}

// Main function
int main(void) {

    int choice;
    int pin;

    printf("=== GPIO Register Simulation ===\n");

    while (1) {

        printf("\n--- GPIO MENU ---\n");
        printf("1. SET Pin\n");
        printf("2. CLEAR Pin\n");
        printf("3. TOGGLE Pin\n");
        printf("4. READ Pin\n");
        printf("5. Display Register\n");
        printf("6. Exit\n");

        choice = readInput("Enter your choice: ", 1, 6);

        if (choice == 6 || choice == -1) {
            break;
        }

        if (choice == 5) {
            displayRegister();
            continue;
        }

        pin = readInput("Enter GPIO pin (0-7): ", 0, 7);

        if (pin == -1) {
            break;
        }

        switch (choice) {

            case 1:
                setPin(pin);
                printf("Pin %d is ON\n", pin);
                break;

            case 2:
                clearPin(pin);
                printf("Pin %d is OFF\n", pin);
                break;

            case 3:
                togglePin(pin);
                printf("Pin %d toggled\n", pin);
                break;

            case 4:
                printf("Pin %d Status: %s\n",
                       pin, readPin(pin) ? "ON" : "OFF");
                break;
        }

        displayRegister();
    }

    printf("\nSimulation stopped.\n");
    printf("Thank you for using the GPIO Simulator!\n");

    return 0;
}
