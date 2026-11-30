// #include <stdio.h>
// #define M_PI 3.14
// bx01111011 (bx = คู่)()
// int a = 100;
// long b = 1000;
// unsigned int c = 1000; //unsigned ได้สองเท่าของธรรมดา
// char d = 'a'; //ไม่ใช้""

// float e = 10.00;
// double f = 200.00;
// unsigned long long g = 30000000;

// char name[] = "kong";
// char name [] = {'k','o','n','g','\0'}
// primittive data type


// int main()
// {
//     int a = 10;
//     long b = 20;
//     printf("%d %f\n", a, b);
    
//     return 0;
// }

#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  float preCredit = 21;
  float credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  float GPA = ((requiredGrade*(preCredit+credit))-preGrade*preCredit)/credit;
  printf("The GPA this semester should be %.2f",GPA);
  
  return 0;
}