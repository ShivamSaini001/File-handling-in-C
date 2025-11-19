#include <stdio.h>
#include <stdlib.h>

int main()
{

    checkLeapYear(2020);
    checkLeapYear(2002);
    checkLeapYear(2004);

    return 0;
}

void checkLeapYear(int year){
    if(year%400 == 0 || (year%4 == 0 && year%100 != 0)){
        printf("Year %d is a leap year!\n", year);
    }
    else{
        printf("Year %d is not a leap year!\n", year);
    }
}
