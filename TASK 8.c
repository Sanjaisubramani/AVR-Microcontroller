#include<avr/io.h>
#include<util/delay.h>
int main(vid)
{
	DDRB=0X03;
	
	PORTB=0X01;
	_delay_ms(1000);
	PORTB=0X03;
	_delay_ms(1000);
	PORTB=0X00;
}
	
	