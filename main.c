#include <stdio.h>
#include <math.h>
void printMenu();
//print the available algorythm to the user
void powerCalculation();
//will calculate power
//will ask for a number
void HypotonuseCalculation();
void AbsoluteDeltaCalculation();
void RoundingOperation();
int main(void) {
    int selection;
    printMenu();
    printf("Please enter selection (1-5): ");
    scanf("%d", &selection);
    switch (selection) {
        case 1:
            powerCalculation();
            break;
        case 2:
            HypotonuseCalculation();
            break;
        case 3:
            AbsoluteDeltaCalculation();
            break;
        case 4:
            RoundingOperation();
            break;
        case 5:
            break;
        default:
            printf("Sorry that algorythm don't exist");
    }
    return 0;
}
void printMenu() {
    printf("1 - Power Calculator\n");
    printf("2 - Hypotonuse Calculation\n");
    printf("3 - Absolute Delta Calculation\n");
    printf("4 - Rounding operation\n");
    printf("5 - Rounding in a decimal place\n");
}
void powerCalculation() {
    double base, exponent;
    double result;
    printf("Please enter the two numbers (base and exponent): \n");
    scanf("%d %d", &base, &exponent);
    result = pow(base, exponent);
    printf("The result is: %lf\n", result);

}
void HypotonuseCalculation() {
    int a, b;
    double c;
    printf("Please enter the lengths of the triangle\n");
    scanf("%d %d", &a, &b);
    c = sqrt(a*a + b*b);
    printf("The HYpotonuse is: %lf\n", c);
}
void AbsoluteDeltaCalculation() {
    int num1, num2;
    double result;
    printf("Please enter two number to find difference of\n");
    scanf("%d %d", &num1, &num2);
    result = fabs(num1 - num2);
    printf("The absolute Delta is %lf\n", result);
}
void RoundingOperation() {
    int number;
    double result;
    printf("PLease enter a number to square root\n");
    scanf("%d", &number);
    result = sqrt(number);
    printf("The result is: %.0lf\n", result);
    //Rounding the regular way
    printf("The rounded answer is: %.0lf\n", round(result));
    //Round up all the time
    printf("The rounded up answer is %.0lf\n", ceil(result));
    //Round down all the time
    printf("The tranculated answer is: %.0lf\n", floor(result));
    printf("Mr Allan is a fart head\n");
}