//Modify Programming Project 7 from Chapter 2 so that it includes the following function:
//      void pay amount (int dollars, int *twenties, int *tens, int *fives, int *ones) 

/************************************************************************************************ 
Write a program that asks the user to enter a U.S. dollar amount and then shows how to pay
that amount using the smallest number of $20, $10, $5, and Sl bills:
Enter a dollar amount: 93
$20 bills: 4
$10 bills: 1
$5 bills: 0
$1 bills: 6

Hint: Divide the amount by 20 to determine the number of $20 bills needed, and then reduce
the amount by the total value of the $20 bills. Repeat for the other bill sizes. Be sure to use
integer values throughout, not floating-point numbers
**************************************************************************************************/
#include <stdio.h>

void pay_amount(int dollars, int *p_twenties, int *p_tens, int *p_fives, int *p_ones); // declares pointers 

int main(void)
{
    int entered_amount, twenties, tens, fives, ones; //not the same as the pointers but close in name
    printf("Enter a dollar ammount: ");
    scanf("%d", &entered_amount); //scans what was input into the address of the var entered_amount

    pay_amount(entered_amount, &twenties, &tens, &fives, &ones); //function call using address of declared vars. would look something like:
    //pay_amount(entered_amount, 0x001, 0x002, 0x003, 0x004); 

    printf("$20 bills: %d\n", twenties); //since the address of &twenties was assigned the value of *p_twenties, that is now he value of twenties
    printf("$10 bills: %d\n", tens);
    printf("$5 bills: %d\n", fives);
    printf("$1 bills: %d\n", ones);

    return 0;
}

void pay_amount(int dollars, int *p_twenties, int *p_tens, int *p_fives, int *p_ones) //declares pointers
{
    // based on the order of pay_amount(entered_amount, &twenties, &tens, &fives, &ones); and void pay_amount(int dollars, int *p_twenties, int *p_tens, int *p_fives, int *p_ones) /
    *p_twenties = dollars / 20; // since &twenties mapped to *p_twenties we have what is insilde of the pointer *p_twenties goes in the address of &twenties
    dollars = dollars - *p_twenties * 20;

    *p_tens = dollars / 10;
    dollars = dollars - *p_tens * 10;

    *p_fives = dollars / 5;
    dollars = dollars - *p_fives * 5;

    *p_ones = dollars;
}
