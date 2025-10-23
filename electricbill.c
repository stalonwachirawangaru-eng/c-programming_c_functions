/*
Name:Wachira stalon wangaru
course: computer science group A
Registration number:CT101/G/26484/25
Programme:Electric bill function
*/

// Function prototype
int calculateElectricBill(int units);

int main() {
    int units, bill;

    printf("Enter number of units consumed:\n");
    scanf("%d", &units);

    bill = calculateElectricBill(units);

    printf("Total electric bill = KSh. %d\n", bill);

    return 0;
}

// Function definition
int calculateElectricBill(int units) {
    int bill = 0;

    if (units <= 100) {
        bill = units * 10;
    } else if (units <= 200) {
        bill = (100 * 15) + ((units - 100) * 15);
    } else {
        bill = (100 * 10) + (100 * 15) + ((units - 200) * 20);
    }

    return bill;
}