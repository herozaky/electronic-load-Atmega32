#include <avr/io.h>
#include <stdio.h>
#include <stdlib.h>
#include <avr/interrupt.h>
#include <util/delay.h>

int main(void)
{
    DDRB |= (1 << PB0);

    while (1)
    {
        PORTB ^= (1 << PB0);
    }
}