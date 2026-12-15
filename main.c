#include <stdio.h>
  int main() {
  in abs;
  float gpa, min;
  (scanf("%f %f %d", &gpa, &min, &abs) !=3){
    return 1;
  }
  if (abs > 3){
    printf("FAIL_SUBJECT");
  }else if (min < 4.0){
    printf("FAIL_SUBJECT");
  }else if (gpa >= 8.0f && min >= 7.0){
    printf ("EXCELLENT");
  }else if (gpa >= 6.5 && min >= 5.0){
    printf ("GOOD");
  }else if (gpa >= 5.0 && min >= 4.0){
    printf ("PASS");
  }else{
    prinf ("FAIL")
  }
  return 0;
}