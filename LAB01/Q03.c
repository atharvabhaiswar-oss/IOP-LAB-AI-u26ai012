#include<stdio.h>
int main(){
    //program to calculate gross salary of employee
//to  use this code pls type,  cd Desktop\Assignments\Assignment_1
int basic_pay;
printf("enter the basic pay :");
scanf("%d", & basic_pay);

int allowances;
printf("enter the allowances:");
scanf("%d", &allowances);

int bonuses;
printf("enter the bonuses : ");
scanf("%d" , &bonuses);

printf(" your gross salary is :%d" , bonuses + allowances + basic_pay);






    return 0;
}