//Problem 2:
//Write a C program to input two integer variables and swap their values and print the values after swapping.
//This is how it looks like after swapping.

# include<stdio.h>

int main(){
    
    int value;
    printf("Enter number between 65 and 90 : ");
    scanf("%d",&value);
    if(value<65 || value>90){
        printf("ASCII value of Alphabets lies between 65 and 90,so kindly enter number between 65 and 90");
        return 0;
    }
    printf("The ASCII value of %d is %c",value ,value);

    return 0;    
} 