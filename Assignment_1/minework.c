#include<stdio.h>
float convertTMP(float celcius);
// futh  assignment is to convert celcius to farhenite
int main(){
      float temp;
      printf("enter the temp:");
      scanf("%f", &temp);
      
      float farhenite = convertTMP(temp);
      printf("Temperature in farhenite is : %f\n", farhenite);
  return 0;
}

float convertTMP(float celcius){

  float far = celcius * (9.0/5.0) + 32;
  return far;
} 


  
