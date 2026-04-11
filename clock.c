#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<windows.h>
int main()
{
        int hour,minute,seconds;
        while(1)
        {
                time_t now;
                struct tm *local;
                now=time(NULL);
                local=localtime(&now);

                hour=local->tm_hour;
                minute=local->tm_min;
                seconds=local->tm_sec;
                
                system("cls");
                printf("\n%02d : %02d : %02d\n",hour,minute,seconds);
                Sleep(1);
        }
}