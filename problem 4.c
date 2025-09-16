//Problem 4:
//In a company, an employee’s salary is calculated by adding certain allowances to the basic salary. Two types
//of allowances are considered: House Rent Allowance (HRA): 10% of the basic salary , Dearness Allowance
//(DA): 5% of the basic salary
//Write a C program that:
//1. Takes the employee’s basic salary (a float value) as input.
//2. Calculates the values of HRA and DA.
//3. Computes the Gross Salary using the formula:
//Gross Salary = Basic Salary+HRA+DAGross
//Displays the Gross Salary with exactly 2 digits after the decimal point.

#include<stdio.h>

int main(){
    
    int basic_salary;
    float HRA,DA,gross_salary;;
    printf("Enter your basic salary : ");
    scanf("%d",&basic_salary);
    
    HRA = (10.00*basic_salary)/100.00;
    DA = (5.00*basic_salary)/100.00;
    gross_salary = basic_salary+HRA+DA;
    
    printf("Your gross salary after the addition of allowances is : %.2f",gross_salary);
    return 0;
    
}