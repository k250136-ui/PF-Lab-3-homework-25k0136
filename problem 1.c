//Problem 1:
//Write a C program to take input of three subject marks (integers) from the user. The program should calculate
//the total marks and the percentage (out of 300). Display the results with 2 digits after the decimal point.

#include<stdio.h>

int main(){

    int num1,num2,num3,total;
    float percent;
    printf("Enter marks of 1st subject : ");
    scanf("%d",&num1);
    printf("Enter marks of 2nd subject : ");
    scanf("%d",&num2);
    printf("Enter marks of 3rd subject : ");
    scanf("%d",&num3);
    total = num1+num2+num3;
    percent = (total*100)/300;
    printf("The total marks are : ");
    printf("%d",total);
    printf("\nThe percentage is : ");
    printf("%.2f%%",percent);
    return 0;  

} 
