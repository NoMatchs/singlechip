#include <reg51.h>

sbit led=P1^0;

void delay()
{
	int i ,j;
	for(j = 0;j< 2 ;j++)
	for(i = 0;i < 30000;i++)
	{
		;
	}
}

void main()
{
while(1)
{
	led = 0;
	delay();
	led = 1;
}
}

