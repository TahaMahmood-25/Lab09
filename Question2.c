#include <stdio.h>

float calculateBonus(float salary);

int main() {
    float salary[5];
    float bonus;
    float totalPayout = 0;

    printf("Enter salaries of 5 employees:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%f", &salary[i]);
    }

    for (int i = 0; i < 5; i++) {
        bonus = calculateBonus(salary[i]);
        printf("Employee %d Bonus: %.2f\n", i + 1, bonus);
        totalPayout += salary[i] + bonus;
    }

    printf("Total Payout: %.2f\n", totalPayout);

    return 0;
}


float calculateBonus(float salary) {
    if (salary < 30000)
        return salary * 0.2;
    else
        return salary * 0.1;
}
