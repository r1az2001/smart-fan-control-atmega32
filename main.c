#include <avr/io.h>
#include<avr/interrupt.h>
int i;
ISR(ADC_vect)
{
	int tempL,tempH;
	tempL=ADCL/4;
	tempH=ADCH;
	PORTD=tempL;
	if(tempL>=20 && tempL<=50)
	{
		i=75+(tempL-20)*6;
	}
	else if(tempL<20 && tempL>=10)
	{
		i=75-(20-tempL)*6;
	}

	ADCSRA|=(1<<ADSC);
}

int main(void)
{
	DDRD=0XFF;
	DDRA=0;
	DDRB|=(1<<3);
	DDRC|=(1<<0)|(1<<1);
	
	PORTC=0x02;
	
	TCCR0|=(1<<WGM00)|(1<<WGM01)|(1<<COM01)|(1<<CS00)|(1<<CS01);  ///Fast PWM, non-inverted
	i=75;
	OCR0=i;
	
	sei();
	ADCSRA=0x8F;
	ADMUX=0XC0;
	
	ADCSRA|=(1<<ADSC);
    while (1) 
    {
		OCR0=i;
    }
	return 0;
}

