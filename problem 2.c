//Problem 2:
//Write a C program to input two integer variables and swap their values and print the values after swapping.
//This is how it looks like after swapping.
//Input ? a = 10, b = 20
//Output ? a = 20, b = 10

 #include <stdio.h>
 
 int main(){
     
     int a,b;
     printf("Enter 1st number : ");
     scanf("%d",&a);
     printf("Enter 2nd number : ");
     scanf("%d",&b);
     printf("the inputs of a   and b is %d and %d repectively\n",a ,b);
     int temp=a;
     a = b;
     b = temp;     
     printf("after swaping the values become of a and b is %d and %d repectively",a ,b);
     
     return 0;     

} 