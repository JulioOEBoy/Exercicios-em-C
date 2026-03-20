#include <stdio.h>
#include <time.h>

int main ()
{
    time_t t;
    struct tm *tm;

    t = time(NULL) + 2 * 24 * 60 * 60; 
    tm = localtime(&t);
    printf("%d-%02d-%02d %02d:%02d:%02d\n",
           tm->tm_year + 1900, tm->tm_mon + 1, tm->tm_mday,
           tm->tm_hour, tm->tm_min, tm->tm_sec);

    return 0;
}