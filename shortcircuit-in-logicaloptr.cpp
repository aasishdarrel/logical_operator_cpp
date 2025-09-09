#include<iostream>

int main()

{

    int  a = 10 , b = 20;
    bool c = ( a > b ) && ( a++); /* here we used the increment optr here it wouldnt
    work because "and" optr need both true and here the first element is already false so the compiler doesnt check the next statement even is true */

    std::cout<<a<<std::endl;//
    bool d = ( a > 74597834985) || ( a-- ); /* here we need one true print "1" so the first is false it checks the second element is true or false */
    std::cout<<a<<std::endl;

    return 0;
}
