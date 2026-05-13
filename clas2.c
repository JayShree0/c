#include <stdio.h>

int main() {
    int quantity, rate;
    float discount, total_cost;

    printf("Enter the quantity: ");
    scanf("%d", &quantity);
    printf("Enter the rate: ");
    scanf("%d", &rate);

    if (quantity > 1000) {
        discount = 0.1;  // 10% discount
        total_cost = (quantity * rate) - (quantity * rate * discount);
        printf("Discount of 10%% is applied. \n");
    } else {
        total_cost = quantity * rate;
        printf("No discount is applied. \n");
    }

    printf("Total cost: %.2f\n", total_cost);

    return 0;
}
