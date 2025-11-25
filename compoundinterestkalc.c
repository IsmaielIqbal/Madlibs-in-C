#include<stdio.h>
#include<string.h>
#include<math.h>

int main(){

    double principal = '\0';
    double rate_interest = '\0';
    double num_of_comp_periods = '\0';
    double years = '\0';
    double final_value = '\0';

    printf("What is your principal: ");
    scanf("%lf", &principal);

    printf("What is your rate of interest in %: ");
    scanf("%lf", &rate_interest);
    rate_interest = rate_interest /100;
    printf("What is your number of compounding periods: ");
    scanf("%lf", &num_of_comp_periods);

    printf("For how many years: ");
    scanf("%lf", &years);

    final_value = principal*  pow((1+ rate_interest/num_of_comp_periods), num_of_comp_periods*years);

    printf("Your final value will be: $%.3lf", final_value);
 
 
    return 0;
}