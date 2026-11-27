#include <stdio.h>

int main() {
    FILE *file;
    double amount, total = 0.0;

    file = fopen("sales.txt", "r");
    if (file == NULL) {
        printf("Error opening file sales.txt\n");
        return 1;
    }

    while (fscanf(file, "%lf", &amount) == 1) {
        total += amount;
    }

    fclose(file);

    printf("Total Sales for the Day: %.2lf\n", total);

    return 0;
}