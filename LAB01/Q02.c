#include<stdio.h>

// the second program of assigsnment 1 marks calculation 
int main (){
   
    float hindi,english, maths,marathi;
    
     
     printf("enter marks of hindi : \n");
     scanf("%f",&hindi);

     
     printf("enter marks of english : \n");
     scanf("%f",&english);

     
     printf("enter marks of maths : \n");
     scanf("%f",&maths);

     
     printf("enter marks of marathi : \n");
     scanf("%f",&marathi);
    
    printf("total number of marks is = %f\n" ,hindi +english + maths+ marathi);
    printf("precentage of marks is = %f\n" , (hindi +english + maths+ marathi)/4);

    


return 0;
}


