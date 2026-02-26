#include <stdint.h>
#include <avr/io.h>
#define F_CPU 16000000UL
#include <util/delay.h>

void enviar_numero(uint8_t N)
{
	uint8_t bit;
	for (int i = 0; i < 8; ++i)
	{
		bit = (N >> i) && 0x01;
		if (bit)
			PORTB |= (1 << PINB2);
		else
			PORTB &= ~(1 << PINB2);
		_delay_ms(5);
	}
}

int main(void)
{
	uint8_t N = 8;

	DDRB |= (1 << PINB2);

	while(1)
	{
		enviar_numero(N);
		_delay_ms(100);
	}
	
	return 0;
}