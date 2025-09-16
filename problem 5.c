//Problem 5:
//Escape sequences in C (like \n, \t, \") are used to format text output. In this task, you will practice using
//escape sequences.Write a C program that displays the following details exactly in the same format as shown
//below:
//Name: Ali
//Age: 20
//Course: "C Programming"
//Result: Passed
//
//• Note that the double quotes around C Programming must also be displayed.
//• Use escape sequences (like \" for quotes, \n for new lines, etc.) to achieve the formatting.

#include<stdio.h>

int main(){
    
    printf("\t Name: Ali \n");
    printf("\t Age: 20 \n");
    printf("\t Course: \"C Programming\" \n");
    printf("\t Result: Passed \n");
    
    return 0;
}