#include<iostream>

int main()

{

   int  a = 10 , b = 20;
   bool c = ( a > b ) && ( b < 20); // false because the and operator need both need to be true for printing true
   std::cout<<c<<std::endl;// 0 false
   bool d = ( a > 435534) || ( a < b); // true because "or" operator only need one true to print true
   std::cout<<d<<std::endl;
   bool e = !d; // return 0 because here d is 1 and "not" optr gives reciprocal answer
   std::cout<<e<<std::endl;
return 0;
}