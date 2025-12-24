#include<avr/io.h>
#include<util/delay.h>

int main(void)
{
	DDRB=0X0F;
	for(;;)
	{
		PORTB=0X08;
		_delay_ms(100);
		PORTB=0X04;
		_delay_ms(100);
		PORTB=0X02;
		_delay_ms(100);
		PORTB=0X01;
		_delay_ms(100);
		PORTB=0X00;
	}
}	