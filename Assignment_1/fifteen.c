#include <stdio.h>
// program to read marks of five subjects and to print grades according to it
int main(){
    float english , hindi , maths , science , sst, total_marks,total_percentage;
    printf("enter marks of english(out of 100) \n");
    scanf("%f", &english);
    printf("enter marks of hindi(out of 100)\n");
    scanf("%f", &hindi);
    printf("enter marks of maths(out of 100)\n");
    scanf("%f", &maths);
printf("enter marks of science(out of 100)\n");
scanf("%f", &science);
printf("enter marks of sst (out of 100)\n");
scanf("%f", &sst);
total_marks = english + hindi + maths + science + sst;
total_percentage =  (english + hindi + maths + science + sst)/ 5.0;
printf(" total_marls out of 500 is: %f" , english + hindi + maths + science + sst);
printf(" total_percentage is %f  " , (english + hindi + maths + science + sst) / 5.0);

if ( total_percentage >= 80 && total_percentage <=100 ){
    printf(" your division is A\n");
}
else if ( total_percentage >= 50 && total_percentage <= 80){
    printf(" your grade is B \n");
}

else{  printf(" you failed \n");}
    return 0;
}