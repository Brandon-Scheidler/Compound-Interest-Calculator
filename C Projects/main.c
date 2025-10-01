#include <stdio.h>
#include <math.h>

int main() {
    
    //COMPOUND INTEREST CALCULATOR
    double Principal = 0.0; //Starting amount of money
    double Rate = 0.0; //Interest rate, usual anual, eg 5%
    double Time = 0.0; //In years
    double CompoundsPerYear = 0.0; //The amount it compounds per year
    double FinalAmount = 0.0;


    printf("Enter Principal: ");
    scanf("%lf", &Principal);
    printf("Enter Rate (Percent): ");
    scanf("%lf", &Rate);
    Rate = Rate/ 100.0; // covert the percent to decimal
    printf("Enter Time(Years): ");
    scanf("%lf", &Time);
    printf("Enter Compounds Per Year: ");
    scanf("%lf", &CompoundsPerYear);

    FinalAmount = Principal * pow((1 + Rate/CompoundsPerYear), CompoundsPerYear * Time);
    double InterestEarned = FinalAmount - Principal;

    printf("Final Amount: %.2lf\n", FinalAmount);
    printf("Interest Earned: %.2lf\n", InterestEarned);

    printf("\nYearly breakdown:\n");

    for (int year = 1; year <= Time; year++) {
    double YearAmount = Principal * pow((1 + Rate/CompoundsPerYear), CompoundsPerYear * year);
    double InterestSoFar = YearAmount - Principal;
    printf("Year %d: %.2lf  (Interest: %.2lf)\n", year, YearAmount, InterestSoFar);
    }






    return 0;  
}
