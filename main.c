
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define MAX_HISTORY 100

// Function declarations
void displayMenu(void);
void showHistory(void);
void addHistory(const char *operation, double num1, double num2, double result);
void clearInput(void);

double addition(double a, double b);
double subtraction(double a, double b);
double multiplication(double a, double b);
double division(double a, double b);
double modulus(double a, double b);
double power(double a, double b);
double squareRoot(double a);

char history[MAX_HISTORY][150];
int historyCount = 0;

// Main function
int main(void)
{
    int option;
    double num1, num2, result;

    printf("====================================\n");
    printf("       ADVANCED CALCULATOR\n");
    printf("====================================\n");

    while (1)
    {
        displayMenu();

        printf("\nEnter your choice: ");

        if (scanf("%d", &option) != 1)
        {
            printf("Invalid input! Please enter a number.\n");
            clearInput();
            continue;
        }

        if (option == 0)
        {
            printf("\nThank you for using the calculator!\n");
            break;
        }

        if (option == 9)
        {
            showHistory();
            continue;
        }

        if (option < 1 || option > 8)
        {
            printf("Invalid option! Please try again.\n");
            continue;
        }

        printf("Enter the first number: ");

        if (scanf("%lf", &num1) != 1)
        {
            printf("Invalid number!\n");
            clearInput();
            continue;
        }

        // Square root only requires one number
        if (option == 7)
        {
            if (num1 < 0)
            {
                printf("Error: Cannot calculate the square root of a negative number.\n");
                continue;
            }

            result = squareRoot(num1);
            printf("Square root of %.2lf = %.2lf\n", num1, result);
            addHistory("Square root", num1, 0, result);
            continue;
        }

        printf("Enter the second number: ");

        if (scanf("%lf", &num2) != 1)
        {
            printf("Invalid number!\n");
            clearInput();
            continue;
        }

        switch (option)
        {
            case 1:
                result = addition(num1, num2);
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Addition", num1, num2, result);
                break;

            case 2:
                result = subtraction(num1, num2);
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Subtraction", num1, num2, result);
                break;

            case 3:
                result = multiplication(num1, num2);
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Multiplication", num1, num2, result);
                break;

            case 4:
                if (num2 == 0)
                {
                    printf("Error: Division by zero is not allowed!\n");
                    break;
                }

                result = division(num1, num2);
                printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Division", num1, num2, result);
                break;

            case 5:
                if (num2 == 0)
                {
                    printf("Error: Modulus by zero is not allowed!\n");
                    break;
                }

                result = modulus(num1, num2);
                printf("Result: %.2lf %% %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Modulus", num1, num2, result);
                break;

            case 6:
                result = power(num1, num2);

                if (!isfinite(result))
                {
                    printf("Error: Invalid or out-of-range power operation.\n");
                    break;
                }

                printf("Result: %.2lf ^ %.2lf = %.2lf\n", num1, num2, result);
                addHistory("Power", num1, num2, result);
                break;
        }
    }

    return 0;
}

// Display calculator menu
void displayMenu(void)
{
    printf("\n====================================\n");
    printf("             MAIN MENU\n");
    printf("====================================\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power\n");
    printf("7. Square Root\n");
    printf("8. (Reserved)\n");
    printf("9. View Calculation History\n");
    printf("0. Exit\n");
    printf("====================================\n");
}

// Addition
double addition(double a, double b)
{
    return a + b;
}

// Subtraction
double subtraction(double a, double b)
{
    return a - b;
}

// Multiplication
double multiplication(double a, double b)
{
    return a * b;
}

// Division
double division(double a, double b)
{
    return a / b;
}

// Modulus for decimal numbers
double modulus(double a, double b)
{
    return fmod(a, b);
}

// Power
double power(double a, double b)
{
    return pow(a, b);
}

// Square root
double squareRoot(double a)
{
    return sqrt(a);
}

// Add calculation to history
void addHistory(const char *operation, double num1, double num2, double result)
{
    if (historyCount >= MAX_HISTORY)
    {
        printf("History is full. No more calculations can be saved.\n");
        return;
    }

    if (num1 == 0 && num2 == 0)
    {
        snprintf(history[historyCount], sizeof(history[historyCount]),
                 "%s of %.2lf = %.2lf", operation, num1, result);
    }
    else
    {
        snprintf(history[historyCount], sizeof(history[historyCount]),
                 "%s: %.2lf and %.2lf = %.2lf",
                 operation, num1, num2, result);
    }

    historyCount++;
}

// Display calculation history
void showHistory(void)
{
    printf("\n========== CALCULATION HISTORY ==========\n");

    if (historyCount == 0)
    {
        printf("No calculations yet.\n");
        return;
    }

    for (int i = 0; i < historyCount; i++)
    {
        printf("%d. %s\n", i + 1, history[i]);
    }

    printf("=========================================\n");
}

// Clear invalid input from the input buffer
void clearInput(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        // Discard invalid input
    }
}
