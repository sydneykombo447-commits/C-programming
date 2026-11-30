#include <stdio.h>

int main() {
    FILE *file;
    double amount, totalSales = 0.0;

    // Open sales.txt in read mode
    file = fopen("sales.txt", "r");

    if (file == NULL) {
        printf("Error: Could not open sales.txt\n");
        return 1;
    }

    // Read each transaction amount line by line until EOF
    while (fscanf(file, "%lf", &amount) == 1) {
        totalSales += amount;
    }

    // Properly close the file after reading
    fclose(file);

    printf("Total sales for the day: %.2f\n", totalSales);

    return 0;
}