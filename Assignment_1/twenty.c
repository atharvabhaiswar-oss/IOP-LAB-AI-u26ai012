#include <stdio.h>

int main(){
     char sign;
     float num1 , num2;

     printf( " enter a sign ( + , - , * , / , )" );
     scanf("%c" , &sign);

     printf(" enter num1 : \n");
     scanf("%f" , &num1);
     printf(" enter num2 : \n");
     scanf("%f" ,&num2);

     switch ( sign )
     {
     case '+':
     printf(" sum of number is : %f\n " , (num1+ num2) );
        break;
     
    case '-' :
    printf(" subtraction is : %f\n " , ( num1 - num2 ));
        break;
     case '*':
    printf(" multiplicatio  is : %f\n " , ( num1 * num2 ));
        break;

        case  '/' :
    printf(" division is :%f \n " , ( num1 / num2 ));
        break;

        default :printf ("your number is invalid\n");
            break;}
    return 0;
}