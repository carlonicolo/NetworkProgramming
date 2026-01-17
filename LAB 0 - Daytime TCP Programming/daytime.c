#include <stdio.h>
#include <time.h>
int main()
{
    time_t tm;
    // time() returns current calendar time in the struct var
    time(&tm);
    // ctime() returns a string containing dayName monthName dayInMonth H:M:S year
    printf("Current Date/Time = %s", ctime(&tm));
    return 0;
}
