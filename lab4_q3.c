#include <stdio.h>

int main() {
    float weight, height, bmi;
    int category; // will hold integer code for BMI range

    // Input weight and height
    printf("Enter weight (in kgs): ");
    scanf("%f", &weight);

    printf("Enter height (in meters): ");
    scanf("%f", &height);

    // Formula: BMI = weight / (height * height)
    bmi = weight / (height * height);

    printf("\nYour BMI is: %.2f\n", bmi);

    // Assign category code based on BMI
    if (bmi < 15.0)
        category = 1;
    else if (bmi >= 15.1 && bmi <= 17.5)
        category = 2;
    else if (bmi >= 17.6 && bmi <= 18.5)
        category = 3;
    else if (bmi >= 18.6 && bmi <= 24.9)
        category = 4;
    else if (bmi >= 25.0 && bmi <= 25.9)
        category = 5;
    else if (bmi >= 30.0 && bmi <= 39.9)
        category = 6;
    else if (bmi >= 40.0)
        category = 7;
    else
        category = 0;  // invalid

    // Use switch-case for output
    switch (category) {
        case 1: printf("Category: Starvation\n"); break;
        case 2: printf("Category: Anorexic\n"); break;
        case 3: printf("Category: Underweight\n"); break;
        case 4: printf("Category: Ideal\n"); break;
        case 5: printf("Category: Overweight\n"); break;
        case 6: printf("Category: Obese\n"); break;
        case 7: printf("Category: Morbidly Obese\n"); break;
        default: printf("Invalid BMI range!\n"); break;
    }

    return 0;
}
