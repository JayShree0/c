// #include <stdio.h>

// int main() {
//     float basic_salary, HRA, DA, gross_salary;

//     printf("Enter basic salary: ");
//     scanf("%f", &basic_salary);

//     if (basic_salary <= 10000) {
//         HRA = 0.20 * basic_salary;
//         DA = 0.80 * basic_salary;
//     } else if (basic_salary > 10000 && basic_salary <= 20000) {
//         HRA = 0.25 * basic_salary;
//         DA = 0.90 * basic_salary;
//     } else {
//         HRA = 0.30 * basic_salary;
//         DA = 0.95 * basic_salary;
//     }

//     gross_salary = basic_salary + HRA + DA;
//     printf("Gross salary: %.2f", gross_salary);

//     return 0;
// }

#include<stdio.h>
int main(){
    float basic_salary , HRA , DA , gross_salary;

    printf("Enter Basic Salary ");
    scanf("%f" , &basic_salary);

    if (basic_salary <= 10000){
        HRA = 0.2 * basic_salary;
        DA = 0.8 * basic_salary;
    }
    else if(basic_salary <= 20000){
        HRA = 0.25 * basic_salary;
        DA = 0.90 * basic_salary;

    }
    else{
        HRA = 0.30 * basic_salary;
        DA = 0.95  * basic_salary;
    }

    gross_salary = basic_salary + HRA + DA ;
    printf("Gross Salry : %0.2f",gross_salary);

    return 0;
}