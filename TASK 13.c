#include<avr/io.h>
#include<util/delay.h>

int main(void)
{
	int i=0;
	DDRB=0X0F;
	do{
		PORTB=0X01;
		_delay_ms(1000);
		PORTB=0X02;
		_delay_ms(1000);
		PORTB=0X04;
		_delay_ms(1000);
		PORTB=0X08;
		_delay_ms(1000);
		PORTB=0X00;
		i++;
	}
	while(i<=14);
}	