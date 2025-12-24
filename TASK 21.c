#include<avr/io.h>
#include<util/delay.h>

int main(void)
{
	DDRA=0X00;
	DDRB=0X07;
	
	while(1)
	{
		if((PINA&0X01)!=0)
		{
			PORTB=0X03;
		}
		 if((PINA&0X02)!=0)
		{
			PORTB=0X01;
		}
		 if((PINA&0X04)!=0)
		{
			PORTB=0X02;
		}
		if((PINA&0X08)!=0)
		{
			PORTB=0X00;
		}
		if((PINA&0X10)==0)
		{
			PORTB=0X04;
		}
	}
}
		