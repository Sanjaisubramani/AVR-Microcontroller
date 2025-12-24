#include<avr/io.h>
#include<util/delay.h>

int main(void)
{
	DDRA=0X00;
	DDRB=0X07;
	
	while(1)
	{
		if((PINA&0X01)==0)
		{
			PORTB=0X04;
		}
		else
		{
			PORTB=0X03;
		}
	}
}