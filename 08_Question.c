// Q8. Write a program to calculate Net Salary of an employee based on the following:
//  Input basic salary
//  DA = 40% of basic, HRA = 20% of basic, PF = 12% of basic
//  If salary ≥ ₹50000, apply 10% income tax deduction
// Display gross and net salary.


#include <stdio.h>

int main() {
	    float basic_salary, da, hra, pf, gross_salary, income_tax = 0.0, net_salary;
	    
    printf("Enter basic salary: ");
    scanf("%f", &basic_salary);
    
    da = 0.40 * basic_salary;
    hra = 0.20 * basic_salary;
    pf= 0.12 * basic_salary;
    
    gross_salary = basic_salary + da + hra;
    
    if(basic_salary >=50000){
    	income_tax = 0.10 * basic_salary;
	}
	net_salary = gross_salary - (pf + income_tax);
	
	printf("\n------ Salary Details ------\n");
    printf("Basic Salary     :  %.2f\n", basic_salary);
    printf("DA (40%%)         :  %.2f\n", da);
    printf("HRA (20%%)        :  %.2f\n", hra);
    printf("PF (12%%)         :  %.2f\n", pf);
    printf("Income Tax       :  %.2f\n", income_tax);
    printf("Gross Salary     :  %.2f\n", gross_salary);
    printf("Net Salary       :  %.2f\n", net_salary);

    return 0;
} 
	