#include <stdio.h>

int main() {
  float w, h, bmi;
  scanf("%f %f",&w,&h);
  bmi = (w * h/10000.0f) / (h * h);
  if (bmi < 18.5)
     printf("UNDERWEIGHT");
  else if (bmi >= 18.5 && bmi < 25.0f)
     printf("NORMAL");
  else if (bmi >= 25 && bmi < 30.0f) 
     printf("OVERWEIGHT");
  else
     printf("OBESE");
  return 0;
}