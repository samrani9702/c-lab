#include <stdio.h>
#include <stdlib.h>
int inputCurrencies(float *a, float *b);
void simulateSwap(float a, float b);
void realSwap(float *a, float *b);
void displayBalances(const char *label, float a, float b);
int inputCurrencies(float *a, float *b) {
    if (a == NULL || b == NULL) return 0;

    printf("Enter Currency A value: ");
    if (scanf("%f", a) != 1 || *a < 0.0f) return 0;

    printf("Enter Currency B value: ");
    if (scanf("%f", b) != 1 || *b < 0.0f) return 0;

    return 1;
}
void simulateSwap(float a, float b) {
    float temp = a;
    a = b;
    b = temp;

    printf("\n--- Simulation Preview (Call by Value) ---\n");
    printf("Preview Inside Function: Currency A = %.2f, Currency B = %.2f\n", a, b);
}
void realSwap(float *a, float *b) {
    if (a == NULL || b == NULL) return;

    float temp = *a;
    *a = *b;
    *b = temp;
}
void displayBalances(const char *label, float a, float b) {
    printf("\n%s:\n", label);
    printf("Currency A = %.2f, Currency B = %.2f\n", a, b);
}
int main(void) {
    float currencyA, currencyB;

    if (!inputCurrencies(&currencyA, &currencyB)) {
        printf("Invalid input. Please enter non-negative numbers.\n");
        return 1;
    }

    displayBalances("Original Values", currencyA, currencyB);

    simulateSwap(currencyA, currencyB);

    displayBalances("After Simulation (Originals Unchanged)", currencyA, currencyB);

    realSwap(&currencyA, &currencyB);

    displayBalances("After Actual Swap (Call by Reference)", currencyA, currencyB);

    return 0;
}


