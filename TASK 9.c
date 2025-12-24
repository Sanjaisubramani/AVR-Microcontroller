#include<avr/io.h>
#include<util/delay.h>
int main(void)
{
	DDRB=0X0F;
	
	PORTB=0X01;
	_delay_ms(1000);
	PORTB=0X03;
	_delay_ms(1000);
	PORTB=0X07;
	_delay_ms(1000);
	PORTB=0X0F;
	_delay_ms(1000);
	PORTB=0X00;
}